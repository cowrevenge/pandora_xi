/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102109d0 */
#define XI_TYPED
#include "YkWndShop_YkWndShop_OnKey_102109d0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndShop_Close_10210840.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t YkWndShop_YkWndShop_OnKey(struct o_102109d0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1006c8b0_v104 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1006c8b0_v104 *t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_102109fd;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10210a2a;
    }
    *out_eax = (uintptr_t)(*self->f_54);
    *out_edx = in_edx;
    t1 = *self->f_54;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10210a2a;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t4 = ((XI_AT(-8) YkWndShop_Close((struct o_101dca30_0 *)g_10664508, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_102109fd:;
    t6 = self->f_50;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = t6;
    t7 = *self->f_54;
    t8 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uintptr_t)self->f_54;
    t11 = XI_CALL_AT(-8, (uintptr_t)t7->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)t6);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_10210a25;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_10210a25:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_10210a2a:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_YkWndShop_OnKey(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndShop_YkWndShop_OnKey((struct o_102109d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
