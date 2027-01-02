/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177cd0 */
#define XI_TYPED
#include "VCalibrate2_fn_10177cd0_10177cd0.h"
#include "XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20.h"

void VCalibrate2_fn_10177cd0(uint32_t pnx_entry, uintptr_t self, struct o_10063160_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10003710_v59 *reg_eax = 0;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_10177cf4;
        default:
            break;
    }
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((XI_AT(-20) XiZone_DrawMarkerForward_step_cpu_dispatch_jump(0u, (void *)(self + 0x178u), (struct o_10003890_t3 *)t1, (struct o_10063180_0 *)arg1, arg2, reg_edi, g_1045666c, reg_esi, (struct o_10024a70_8 *)reg_esi, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10177cf4:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10177cd0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) VCalibrate2_fn_10177cd0(((a0) == 0x10177cf4u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10063160_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
