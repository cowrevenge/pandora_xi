/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ec90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnHead_OnKeyDown_1023ec90.h"
#include "CIwHnHead_CIwHnHead_OnKeyDown_inner_step_1023ec00.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uintptr_t CIwHnHead_OnKeyDown(struct o_1023ec90_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->a_0[0].f_2c_4 != 0)
    {
        eax = self->a_0[0].f_2c_4;
        edx = in_edx;
        goto L_1023ee82;
    }
    if (self->a_0[0].f_20_4 == 1u)
    {
        eax = self->a_0[0].f_20_4;
        edx = 1u;
        goto L_1023ee82;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        eax = (uint32_t)((int16_t)arg1);
        edx = 1u;
        goto L_1023ee82;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            goto L_1023ed4d;
        case 1:
            goto L_1023ecf8;
        case 2:
            ;
        case 24:
            goto L_1023eda5;
        case 3:
            ;
        case 23:
            goto L_1023ed2e;
        case 4:
            goto L_1023ee58;
        case 5:
            eax = 5u;
            goto L_1023ee6d;
        case 8:
            goto L_1023ee06;
        case 21:
            goto L_1023eccc;
        case 22:
            goto L_1023ed3e;
        case 26:
            goto L_1023edd1;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            eax = 10u;
            edx = 1u;
            goto L_1023ee82;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023eccc:;
    if (self->a_0[0].f_24_4 == 0)
    {
        eax = self->a_0[0].f_24_4;
        edx = 1u;
        goto L_1023ee82;
    }
    eax = self->a_0[0].f_24_4;
    eax = (uint32_t)eax - 1u;
L_1023ecd8:;
    self->a_0[0].f_24_4 = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_1023edc3;
    }
    self->a_0[0].f_24_4 = 0u;
    *out_eax = eax;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t46 = 0u;
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t47, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t50 = (*out_edx);
    *out_edx = t50;
    return t49;
L_1023ecf8:;
    if (self->a_0[0].f_28_4 != 0)
    {
        eax = self->a_0[0].f_28_4;
        goto L_1023ed1c;
    }
    if (self->a_0[0].f_24_4 == 0)
    {
        eax = self->a_0[0].f_24_4;
        edx = 1u;
        goto L_1023ee82;
    }
    eax = self->a_0[0].f_24_4;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)eax - 1u);
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t36 = 0u;
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t37, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t40 = (*out_edx);
    *out_edx = t40;
    return t39;
L_1023ed1c:;
    self->a_0[0].f_28_4 = (uint32_t)((uint32_t)eax - 1u);
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t41 = 0u;
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t42, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t45 = (*out_edx);
    *out_edx = t45;
    return t44;
L_1023ed2e:;
    if (self->a_0[0].f_24_4 == 0)
    {
        eax = self->a_0[0].f_24_4;
        edx = 1u;
        goto L_1023ee82;
    }
    eax = self->a_0[0].f_24_4;
    eax = (uint32_t)eax - 3u;
    goto L_1023ecd8;
L_1023ed3e:;
    if (self->a_0[0].f_24_4 == 0x3du)
    {
        eax = self->a_0[0].f_24_4;
        edx = 1u;
        goto L_1023ee82;
    }
    eax = self->a_0[0].f_24_4;
    eax = (uint32_t)eax + 1u;
L_1023edb4:;
    self->a_0[0].f_24_4 = eax;
    if (((int32_t)eax) > 61)
    {
        self->a_0[0].f_24_4 = 0x3du;
    }
L_1023edc3:;
    *out_eax = eax;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t51 = 0u;
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t52, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t55 = (*out_edx);
    *out_edx = t55;
    return t54;
L_1023ed4d:;
    if (self->a_0[0].f_28_4 != 2u)
    {
        eax = self->a_0[0].f_28_4;
        goto L_1023ed93;
    }
    if (self->a_0[0].f_24_4 == 0x3du)
    {
        goto L_1023ed6f;
    }
    eax = self->a_0[0].f_24_4;
    self->a_0[0].f_24_4 = (uint32_t)((uint32_t)eax + 1u);
    *out_eax = (uint32_t)eax + 1u;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t24 = 0u;
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t25, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_1023ed6f:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
        edx = 1u;
        goto L_1023ee82;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
    self->a_0[0].f_28_4 = 3u;
    self->a_0[0].f_20_4 = 1u;
    self->a_0[0].f_2c_4 = 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 1u;
    *out_eax = eax;
    *out_edx = 1u;
    t29 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
L_1023ed93:;
    self->a_0[0].f_28_4 = (uint32_t)((uint32_t)eax + 1u);
    *out_eax = (uint32_t)eax + 1u;
    *out_edx = 1u;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t31 = 0u;
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t32, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t35 = (*out_edx);
    *out_edx = t35;
    return t34;
L_1023eda5:;
    if (self->a_0[0].f_24_4 == 0x3du)
    {
        eax = self->a_0[0].f_24_4;
        edx = 1u;
        goto L_1023ee82;
    }
    eax = self->a_0[0].f_24_4;
    eax = (uint32_t)eax + 3u;
    goto L_1023edb4;
L_1023edd1:;
    if (((int32_t)((struct o_10056ef0_0 *)self->f_c40)->f_14) >= 0)
    {
        eax = ((struct o_10056ef0_0 *)self->f_c40)->f_14;
        edx = self->f_c40;
        if (((int32_t)eax) > 61)
        {
            eax = 0x3du;
        }
    }
    else
    {
        edx = self->f_c40;
        eax = 0u;
    }
    if (self->a_0[0].f_24_4 == eax)
    {
        goto L_1023ee82;
    }
    self->a_0[0].f_24_4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_ebx = reg_ebx;
        CIwHnHead_CIwHnHead_OnKeyDown_inner_step((struct o_1023ec00_0 *)self, (uintptr_t)self, &pnx_callee_ebx, out_edx);
        t19 = 0u;
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t20, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
L_1023ee06:;
    if (((uint32_t)((int16_t)arg2)) - 1u == self->a_0[0].f_28_4)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = 1u;
        goto L_1023ee82;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) != 3u)
    {
        goto L_1023ee4c;
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
        goto L_1023ee4f;
    }
    t8 = self->a_0[0].f_8_4;
    self->a_0[0].f_28_4 = 3u;
    self->a_0[0].f_20_4 = 1u;
    self->a_0[0].f_2c_4 = 1u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 1u;
    ((struct o_1023ec90_v137 *)t8)->f_4c = (uint16_t)3u;
    t9 = ((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2;
    *out_eax = t8;
    *out_edx = t9;
    t10 = self->a_0[0].f_8_4;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)t10, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10118170_1 *)reg_esi, t9, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t12, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_1023ee4c:;
    t16 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->a_0[0].f_28_4 = t16;
    eax = t16;
L_1023ee4f:;
    *out_eax = eax;
    *out_edx = 1u;
    t17 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_1023ee58:;
    t5 = self->a_0[0].f_8_4;
    self->a_0[0].f_20_4 = 1u;
    self->a_0[0].f_2c_4 = 1u;
    ((struct o_1023ec90_v137 *)t5)->f_5d = (uint8_t)1u;
    *out_eax = t5;
    *out_edx = 1u;
    t6 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1023ee6d:;
    self->a_0[0].f_20_4 = 1u;
    self->a_0[0].f_2c_4 = 2u;
    t2 = self->a_0[0].f_8_4;
    ((struct o_1023ec90_v137 *)t2)->f_5d = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t3 = (XI_AT(-8) SetMusicTrackVolume_B((void **)t2, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1023ee82:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnHead_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwHnHead_OnKeyDown((struct o_1023ec90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
