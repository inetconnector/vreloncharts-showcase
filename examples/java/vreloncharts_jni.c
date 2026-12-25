#include <jni.h>
#include <stdint.h>
#include <stdio.h>
#include <stddef.h>

extern const char* vreloncharts_abi_version(void);
extern uint64_t vreloncharts_chart_new(void);
extern int vreloncharts_chart_close(uint64_t);
extern int vreloncharts_chart_set_property(uint64_t, const char*, const char*);
extern int vreloncharts_chart_set_event_callback(uint64_t, int (*cb)(uint64_t, uint32_t, const char*, void*), void*);
extern int vreloncharts_chart_add_series(uint64_t, const char*, const char*);

static int g_events = 0;
static int on_ev(uint64_t h, uint32_t ev, const char* p, void* u) { (void)h;(void)ev;(void)p;(void)u; g_events++; return 0; }

JNIEXPORT jstring JNICALL Java_VrelonChartsSdk_nativeSelfTest(JNIEnv* env, jclass cls) {
    (void)cls;
    g_events = 0;
    const char* ver = vreloncharts_abi_version();
    uint64_t h = vreloncharts_chart_new();
    vreloncharts_chart_set_event_callback(h, on_ev, NULL);
    vreloncharts_chart_set_property(h, "title", "Quarterly ARR");
    vreloncharts_chart_add_series(h, "2026", "10,20,30");
    vreloncharts_chart_close(h);
    char buf[256];
    snprintf(buf, sizeof(buf), "JAVA_OK ver=%s events=%d", ver ? ver : "?", g_events);
    return (*env)->NewStringUTF(env, buf);
}
