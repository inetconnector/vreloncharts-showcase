<?php
declare(strict_types=1);
/**
 * VrelonCharts — PHP 8.x FFI Integration Example (Zero Composer Dependencies).
 */
$libPath = getenv('RENDERLABELS_SDK_LIB') ?: './vreloncharts_ffi.so';
if (!is_file($libPath)) {
    echo "VrelonCharts PHP FFI Demo — Set RENDERLABELS_SDK_LIB to vreloncharts_ffi.dll/.so\n";
    exit(0);
}
$ffi = FFI::cdef("const char* vreloncharts_abi_version(void);", $libPath);
echo "VrelonCharts Engine Version: " . FFI::string($ffi->vreloncharts_abi_version()) . "\n";
