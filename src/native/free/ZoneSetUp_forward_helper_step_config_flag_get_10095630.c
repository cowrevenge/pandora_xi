/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_forward_helper_step_config_flag_get_10095630.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "send_0x11B_mastery_display_100fd6b0.h"

void ZoneSetUp_forward_helper_step_config_flag_get(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (KaMenuBuff_fn_10193890(8u, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t1 == 0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    send_0x11B_mastery_display(XI_CAST(unsigned char *, t3), t3, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    return;
}
