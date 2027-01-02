/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c720 */
#define XI_TYPED
#include "CTkPostSubA_on_key_confirm_or_cancel_1014c720.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uintptr_t CTkPostSubA_on_key_confirm_or_cancel(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1014c745;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1014c74a;
    }
    t1 = g_10578450->a_0[0].f_8_4;
    *out_eax = (uintptr_t)g_10578450;
    t2 = (uintptr_t)g_10578450;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1014c745:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t5 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1014c74a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubA_on_key_confirm_or_cancel(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkPostSubA_on_key_confirm_or_cancel((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
