/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177cd0 */
#define XI_TYPED
#include "VCalibrate2_fn_10177cd0_10177cd0.h"

/* not converted yet: XiZone_DrawMarkerForward_step_cpu_dispatch_jump */
#ifdef XI_JUDGE32
#include "XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20.h"
#ifdef XI_STACK
#define XiZone_DrawMarkerForward_step_cpu_dispatch_jump(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XiZone_DrawMarkerForward_step_cpu_dispatch_jump)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define XiZone_DrawMarkerForward_step_cpu_dispatch_jump(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XiZone_DrawMarkerForward_step_cpu_dispatch_jump)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void XiZone_DrawMarkerForward_step_cpu_dispatch_jump(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiZone_DrawMarkerForward_step_cpu_dispatch_jump(sp, ...) (XiZone_DrawMarkerForward_step_cpu_dispatch_jump)(__VA_ARGS__)
#endif
void VCalibrate2_fn_10177cd0(uint32_t pnx_entry, uintptr_t self, struct o_10019250_0 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct x_KzFQuat *reg_eax = 0;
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
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        (XiZone_DrawMarkerForward_step_cpu_dispatch_jump(-20, 0x0u, self + 0x178u, t1, (uintptr_t)arg1, arg2, reg_edi, g_1045666c, reg_esi, reg_esi, xi_as_f32(arg3), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
E_10177cf4:;
    return;
}

#undef XiZone_DrawMarkerForward_step_cpu_dispatch_jump

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10177cd0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) VCalibrate2_fn_10177cd0(((a0) == 0x10177cf4u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10019250_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
