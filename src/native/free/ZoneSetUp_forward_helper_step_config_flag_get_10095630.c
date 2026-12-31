/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_forward_helper_step_config_flag_get_10095630.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "send_0x11B_mastery_display_100fd6b0.h"

void ZoneSetUp_forward_helper_step_config_flag_get(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaMenuBuff_fn_10193890(8u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)t1 == 0u);
    pnx_esp = pnx_sp0_src - 0x4u;
    send_0x11B_mastery_display(XI_CAST(unsigned char *, (*out_ecx)), t3, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
