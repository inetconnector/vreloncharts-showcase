#include <stdio.h>
#include <string.h>
#include "vreloncharts.h"

int main(void) {
    const char* spec = "{\"type\":\"waterfall\",\"title\":\"EBITDA Bridge Q4 2026 (kEUR)\",\"theme\":\"ibcs\",\"data\":[{\"label\":\"Q3\",\"value\":420,\"kind\":\"total\"},{\"label\":\"Volume\",\"value\":95},{\"label\":\"Costs\",\"value\":-40},{\"label\":\"Q4\",\"value\":475,\"kind\":\"total\"}]}";
    printf("VrelonCharts ABI v%s\n", vreloncharts_abi_version());
    char* audit = vreloncharts_audit_json(spec);
    char* fixed = vreloncharts_autofix_json(spec);
    char* svg = vreloncharts_render_svg(fixed ? fixed : spec);
    if (audit) { printf("5-Pillar Audit: %s\n", audit); vreloncharts_free_string(audit); }
    if (svg) { printf("Rendered IBCS SVG: %zu bytes\n", (size_t)strlen(svg)); vreloncharts_free_string(svg); }
    if (fixed) { vreloncharts_free_string(fixed); }
    return 0;
}
