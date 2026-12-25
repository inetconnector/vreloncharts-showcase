#!/usr/bin/env python3
"""VrelonCharts 1.0 — Python ctypes Demo (IBCS Waterfall + 5-Pillar Norm Audit + Auto-Fix)."""
import ctypes, json, os
from pathlib import Path

def main() -> None:
    lib_path = os.environ.get("VRELONCHARTS_LIB", "vreloncharts_ffi.dll")
    if not Path(lib_path).is_file():
        print("Set VRELONCHARTS_LIB to vreloncharts_ffi.dll/.so (download: https://renderlabels.com/vreloncharts/)")
        return
    lib = ctypes.CDLL(lib_path)
    for fn in ("vreloncharts_audit_json", "vreloncharts_autofix_json", "vreloncharts_render_svg"):
        getattr(lib, fn).argtypes = [ctypes.c_char_p]
        getattr(lib, fn).restype = ctypes.c_void_p
    lib.vreloncharts_free_string.argtypes = [ctypes.c_void_p]

    spec = json.dumps({"type": "waterfall", "title": "EBITDA Bridge (kEUR)", "theme": "ibcs", "data": [{"label": "Q3", "value": 420, "kind": "total"}, {"label": "Growth", "value": 95}, {"label": "Q4", "value": 515, "kind": "total"}]}).encode()
    p_svg = lib.vreloncharts_render_svg(spec)
    svg = ctypes.string_at(p_svg).decode()
    Path("ibcs_waterfall.svg").write_text(svg, encoding="utf-8")
    print(f"Wrote ibcs_waterfall.svg ({len(svg)} bytes)")
    lib.vreloncharts_free_string(p_svg)

if __name__ == "__main__":
    main()
