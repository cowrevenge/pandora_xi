/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8000 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_request_region_data_on_open_101e8000.h"

/* not converted yet: YkWndConquestMain_OnZoneChange */
#ifdef XI_JUDGE32
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#ifdef XI_STACK
#define YkWndConquestMain_OnZoneChange(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndConquestMain_OnZoneChange)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndConquestMain_OnZoneChange(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndConquestMain_OnZoneChange)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndConquestMain_OnZoneChange(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndConquestMain_OnZoneChange(sp, ...) (YkWndConquestMain_OnZoneChange)(__VA_ARGS__)
#endif
uint32_t YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(struct o_101e8000_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *(&g_10662e98.f_6f4) = 0u;
    t1 = self->f_160;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_eax = t1;
    *out_edx = t2;
    t3 = ((uint32_t)YkWndConquestMain_OnZoneChange(-12, (uintptr_t)((void *)(*out_ecx)), (*out_edx), out_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

#undef YkWndConquestMain_OnZoneChange

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndConquestMain_YkWndConquestMain_request_region_data_on_open((struct o_101e8000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
