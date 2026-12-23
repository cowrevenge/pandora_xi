/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_request_region_data_on_open_101e8000.h"
#include "YkWndConquestMain_OnZoneChange_101e8030.h"

uint32_t YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(struct YkWndConquestMain *self, uint32_t in_ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (YkWndConquestMain_OnZoneChange(XI_CAST(unsigned char *, in_ecx), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
