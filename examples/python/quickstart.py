"""VrelonCharts Quickstart — Real SVG chart rendering."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from vreloncharts import VrelonChart

def main():
    lib_path = sys.argv[1] if len(sys.argv) > 1 else None
    with VrelonChart(lib_path) as ch:
        ch.title = "Quickstart ARR"
        ch.chart_type = "bar"
        ch.add_series("2026", [120, 145, 180, 210])
        svg = ch.render_svg()
        assert "<svg" in svg and "Quickstart ARR" in svg
        print(f"PASS vreloncharts quickstart: svg={len(svg)}B")

if __name__ == "__main__":
    main()
