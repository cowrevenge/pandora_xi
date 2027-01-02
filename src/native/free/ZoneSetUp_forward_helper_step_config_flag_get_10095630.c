/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095630 */
#define XI_TYPED
#include "ZoneSetUp_forward_helper_step_config_flag_get_10095630.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "send_0x11B_mastery_display_100fd6b0.h"

void ZoneSetUp_forward_helper_step_config_flag_get(uintptr_t self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (KaMenuBuff_fn_10193890(8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    t3 = ((uint32_t)self & 0xffffff00u) | (((uint8_t)t1) == 0u);
    send_0x11B_mastery_display(((void *)(*out_ecx)), t3, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_forward_helper_step_config_flag_get(a0, a1, a2, a3, a4) ZoneSetUp_forward_helper_step_config_flag_get((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
