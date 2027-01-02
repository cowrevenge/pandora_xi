/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245230 */
#define XI_TYPED
#include "CIwTopMenu_OnKeyDown_10245230.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CIwTopMenu_OnKeyDown(struct o_10245230_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_18 == 1u)
    {
        eax = self->f_18;
        edx = 1u;
        goto L_102452e1;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = 1u;
        goto L_102452e1;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 8:
            goto L_1024525f;
        case 4:
            goto L_1024527d;
        case 5:
            goto L_102452a3;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 1u;
            goto L_102452e1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1024525f:;
    t18 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->f_14_4 = t18;
    t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t19)->f_2c = (uint32_t)(t18 + 7u);
    *out_eax = t18 + 7u;
    *out_edx = 1u;
    t20 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t19, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_1024527d:;
    if (self->a_1c[(int32_t)(self->f_14_4)] == 0u)
    {
        eax = self->f_14_4;
        goto L_1024529a;
    }
    eax = self->f_14_4;
    self->f_18 = 1u;
    t13 = self->f_8;
    ((struct o_1012fb90_v18 *)t13)->f_5d = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t14 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t13, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1024529a:;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t16 = (XI_AT(-8) YmSePlayBeep((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_102452a3:;
    self->f_14_4 = 2u;
    ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = 9u;
    t2 = self->f_14_2;
    t3 = self->f_8;
    ((struct o_1012fb90_v18 *)t3)->f_4c = (uint16_t)((uint16_t)(t2 + 1u));
    t4 = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_1012fb90_v18 *)self->f_8)->f_4c;
    *out_eax = t4;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self->f_8, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10118170_1 *)reg_esi, t4, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t8 = (XI_AT(-8) CTkMouse_RequestJumpWindow((struct o_10124b70_0 *)t7, (*out_edx), reg_esi, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t9, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_102452e1:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTopMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwTopMenu_OnKeyDown((struct o_10245230_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
