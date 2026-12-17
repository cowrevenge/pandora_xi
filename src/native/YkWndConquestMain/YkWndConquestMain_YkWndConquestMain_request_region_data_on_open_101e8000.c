/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_request_region_data_on_open_101e8000.h"
#include "YkWndConquestMain_OnZoneChange_101e8030.h"

uint32_t YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(struct YkWndConquestMain *self, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    XI_GLOBAL(uint32_t, 0x1066358cu) = (uint32_t)(0u);
;
    t1 = (self->field_0x160);
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    *out_eax = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (YkWndConquestMain_OnZoneChange(XI_CAST(unsigned char *, in_ecx), 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = in_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
