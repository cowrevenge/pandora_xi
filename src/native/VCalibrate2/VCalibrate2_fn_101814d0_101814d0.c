/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101814d0 */
#define XI_TYPED
#include "VCalibrate2_fn_101814d0_101814d0.h"
#include "DbgDrawStrip_10169290.h"

void VCalibrate2_fn_101814d0(struct o_101814d0_0 *param_1, struct o_10056390_t3 *param_2, struct o_10056390_t3 *param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = param_1->a_14[21].f_8_4;
    t2 = (XI_AT(-28) DbgDrawStrip((struct o_10169290_0 *)(&param_1->a_14[22].f_4_4), (struct o_10169290_1 *)param_2, (struct o_10038a20_0 *)param_3, param_4, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, xi_as_f32((uint32_t)t1), xi_as_f32(g_10377320), xi_as_f32((uint32_t)g_10377324), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t2;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_101814d0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)(uintptr_t)(a0), (struct o_10056390_t3 *)(uintptr_t)(a1), (struct o_10056390_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
