/* VrelonCharts 1.0 Stable C ABI Header — Zero External Dependencies */
#ifndef VRELONCHARTS_H
#define VRELONCHARTS_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

const char* vreloncharts_abi_version(void);
char* vreloncharts_render_svg(const char* spec_json);
char* vreloncharts_render_html(const char* spec_json);
char* vreloncharts_render_csv_svg(
    const char* csv_text,
    const char* chart_type,
    const char* title,
    const char* theme,
    const char* agg
);
char* vreloncharts_analyze_csv_json(const char* csv_text);
char* vreloncharts_audit_json(const char* spec_json);
char* vreloncharts_autofix_json(const char* spec_json);
int vreloncharts_set_license_key(const char* key);
char* vreloncharts_license_status_json(void);
int vreloncharts_render_binary(
    const char* spec_json,
    const char* format,
    uint8_t* out_buf,
    size_t out_cap
);
#define CC_EVT_SERIES_ADDING   1u
#define CC_EVT_SERIES_ADDED    2u
#define CC_EVT_POINT_APPENDED  3u
#define CC_EVT_PROPERTY_CHANGED 4u
#define CC_EVT_BEFORE_RENDER   5u
#define CC_EVT_AFTER_RENDER    6u
#define CC_EVT_AUDIT_COMPLETED 7u

typedef int (*VrelonChartsEventCallback)(uint64_t handle, uint32_t event_type, const char* payload_json, void* user_data);

uint64_t vreloncharts_chart_new(void);
int vreloncharts_chart_close(uint64_t handle);
int vreloncharts_chart_set_event_callback(uint64_t handle, VrelonChartsEventCallback cb, void* user_data);
int vreloncharts_chart_set_property(uint64_t handle, const char* key, const char* value);
char* vreloncharts_chart_get_property(uint64_t handle, const char* key);
int vreloncharts_chart_add_series(uint64_t handle, const char* name, const char* values_csv);
char* vreloncharts_chart_render_svg(uint64_t handle);
char* vreloncharts_chart_audit_json(uint64_t handle);

void vreloncharts_free_string(char* ptr);

#ifdef __cplusplus
}
#endif
#endif
