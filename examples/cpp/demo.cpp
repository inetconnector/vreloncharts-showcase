#include <iostream>
#include <string>
#include "vreloncharts.h"

int main() {
    const std::string spec = R"JSON({"type":"waterfall","title":"EBITDA Bridge (kEUR)","theme":"ibcs","data":[{"label":"Q3","value":420,"kind":"total"},{"label":"Growth","value":95},{"label":"Q4","value":515,"kind":"total"}]})JSON";
    char* svg = vreloncharts_render_svg(spec.c_str());
    if (svg) {
        std::cout << "VrelonCharts C++ IBCS SVG: " << std::string(svg).size() << " bytes\n";
        vreloncharts_free_string(svg);
    }
    return 0;
}
