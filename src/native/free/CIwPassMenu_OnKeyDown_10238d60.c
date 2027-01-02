/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238d60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPassMenu_OnKeyDown_10238d60.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"

uintptr_t CIwPassMenu_OnKeyDown(struct o_10238d60_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    double d15;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_101a6350_18 *t9;
    if (self->a_0[0].f_14_4 == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10238e04;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_10238e04;
    }
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_10238d8a;
        case 3:
            goto L_10238da5;
        case 0:
            goto L_10238de5;
        case 1:
            goto L_10238df7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10238d8a:;
    t16 = (uintptr_t)g_10662da0;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t17 = ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)t16, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    self->a_0[0].f_28_4 = 1u;
    self->a_0[0].f_14_4 = 1u;
    *out_edx = t19;
    t20 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_10238da5:;
    t6 = (uintptr_t)g_10662da0;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)t6, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    eax = (uintptr_t)(&g_103d3c84);
    ecx = t7;
L_10238dba:;
    t8 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 24) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_10238dba;
    }
    *out_edx = (uint32_t)(((uintptr_t)(&self->a_0[0].f_18_4) - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 296) * XI_BY(1, 148));
    t9 = *(struct o_101a6350_18 **)((unsigned char *)self + XI_BY(0x38, 0x70));
    t10 = (XI_AT(-16) XiTextInputContext_setString((uintptr_t)t9, (uintptr_t)(&g_103d3c84), 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    self->a_0[0].f_28_4 = 0xffffffffu;
    self->a_0[0].f_14_4 = 1u;
    *out_edx = t12;
    t13 = (XI_AT(-12) SetMusicTrackVolume_B((void **)t11, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    xi_fpush(pnx_st, pnx_top, d15);
    return t13;
L_10238de5:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t4 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10238df7:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t2 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10238e04:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPassMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwPassMenu_OnKeyDown((struct o_10238d60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
