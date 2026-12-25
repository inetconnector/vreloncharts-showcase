<?php
// VrelonCharts PHP 8 FFI OO Wrapper with Properties & Native Events
class VrelonChartsSdk {
    public FFI $ffi;
    public $h;
    public int $events = 0;
    public function __construct(string $dllPath) {
        $this->ffi = FFI::cdef("
            const char* vreloncharts_abi_version(void);
            uint64_t vreloncharts_chart_new(void);
            int vreloncharts_chart_close(uint64_t);
            int vreloncharts_chart_set_property(uint64_t, const char*, const char*);
            int vreloncharts_chart_set_event_callback(uint64_t, int (*cb)(uint64_t, uint32_t, const char*, void*), void*);
            int vreloncharts_chart_add_series(uint64_t, const char*, const char*);
        ", $dllPath);
        $this->h = $this->ffi->vreloncharts_chart_new();
        $this->ffi->vreloncharts_chart_set_event_callback($this->h, function($h, $ev, $ptr, $ud) { $this->events++; return 0; }, null);
    }
    public function version(): string { $v = $this->ffi->vreloncharts_abi_version(); return is_string($v) ? $v : FFI::string($v); }
    public function setProperty(string $k, string $v): void {
        $this->ffi->vreloncharts_chart_set_property($this->h, $k, $v);
    }
    public function runDemo(): void {
        $this->setProperty('title', 'Quarterly ARR');
        $this->ffi->vreloncharts_chart_add_series($this->h, "2026", "10,20,30");
    }
    public function close(): void {
        if ($this->h) { $this->ffi->vreloncharts_chart_close($this->h); $this->h = null; }
    }
}
if (PHP_SAPI === 'cli' && realpath($argv[0] ?? '') === __FILE__) {
    $dll = $argv[1] ?? 'C:\\Users\\frede\\Projekte\\VrelonCharts\\target\\release\\vreloncharts_ffi.dll';
    $sdk = new VrelonChartsSdk($dll);
    $sdk->runDemo();
    assert($sdk->events >= 1, 'Expected native events');
    echo "VrelonCharts PHP OO FFI PASS (version=" . $sdk->version() . ", events=" . $sdk->events . ")\n";
    $sdk->close();
}
