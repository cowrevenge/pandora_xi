/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fae40 */
#define XI_TYPED
#include "YkWndMapMain_OnKeyDown_101fae40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "YkWndMapMain_YkWndMapMain_Close_wrapper_101fb310.h"
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"
#include "YkWndMapMain_YkWndMapMain_end_marker_edit_101f8b00.h"
#include "YkWndMapMain_click_and_close_101fb2c0.h"
#include "YkWndTrack_SetRange_101fb3d0.h"
#include "YkWndTrack_Show_101fb970.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndMapMain_OnKeyDown(uintptr_t self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d23;
    double d24;
    double d29;
    double d33;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_1002dc10_v2433 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_101ee520_0 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_101ee520_0 *t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((((struct o_101fae40_0 *)self)->f_14 & 0x40u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fafe3;
    }
    if (((uint32_t)((int16_t)((uint16_t)arg_0x4))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
        goto L_101faedf;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((struct o_101fae40_0 *)self)->f_104 != 7u)
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_101fae40_0 *)self)->f_104;
        goto L_101fae7a;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YkWndMapMain_YkWndMapMain_Close_wrapper((struct o_101fb310_0 *)self, (uint32_t)(*out_eax), out_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101fae7a:;
    if (((uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_16)) == 0u)
    {
        goto L_101faebf;
    }
    eax = (uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_16);
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101faeb2;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 6u)
    {
        eax = ((uint32_t)eax) - 6u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = ((uint32_t)eax) - 6u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    YkWndMapMain_YkWndMapMain_end_marker_edit((struct o_101f8b00_0 *)self);
    t3 = 0u;
    t4 = ((struct o_101ee520_0 *)(*out_ecx));
    t5 = (*out_edx);
    ((struct o_101fae40_0 *)self)->f_16 = (uint16_t)0u;
    *out_edx = t5;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)t4, 0u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t6 = 0u;
    }
    t7 = (*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-8) YkWndTrack_Show(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101faeb2:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t10 = ((XI_AT(-12) YkWndMapMain_YkWndMapMain_edit_mark_input((struct o_101f8b90_0 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    return t10;
L_101faebf:;
    if (((uint32_t)((int16_t)ecx)) == 1u)
    {
        eax = (uint32_t)((int16_t)ecx);
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = (uint32_t)((int16_t)ecx);
    if (eax == 2u)
    {
        edx = in_edx;
        goto L_101fafe3;
    }
    *out_eax = (uintptr_t)((struct o_101fae40_0 *)self)->f_0;
    *out_edx = in_edx;
    t12 = ((struct o_101fae40_0 *)self)->f_0;
    t13 = XI_CALL_AT(-4, (uintptr_t)t12->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101faedf:;
    if (((struct o_101fae40_0 *)self)->f_104 != 7u)
    {
        goto L_101faef4;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t15 = ((XI_AT(-8) YkWndMapMain_click_and_close((struct o_101fb2c0_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101faef4:;
    if (((uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_16)) == 0u)
    {
        eax = (uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_16);
        goto L_101fafc6;
    }
    eax = (uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_16);
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101fafb9;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 6u)
    {
        eax = ((uint32_t)eax) - 6u;
        edx = in_edx;
        goto L_101fafe3;
    }
    eax = ((uint32_t)eax) - 6u;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    YkWndMapMain_YkWndMapMain_end_marker_edit((struct o_101f8b00_0 *)self);
    t17 = 0u;
    t18 = ((struct o_101ee520_0 *)(*out_ecx));
    t19 = (*out_edx);
    ((struct o_101fae40_0 *)self)->f_16 = (uint16_t)0u;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-12) YkWndImage_SetAnimeCursor((struct o_101efc60_0 *)t18, 0u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t20 = ((uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_130->f_22)) - ((uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_130->f_20));
    t21 = (uintptr_t)((struct o_101fae40_0 *)self)->f_130;
    t22 = ((struct o_101fae40_0 *)self)->f_130->f_20;
    d23 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_101fae40_0 *)self)->f_58));
    arg_0x4 = t20;
    *out_ecx = t20;
    *out_edx = (uint32_t)((int16_t)t22);
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_1033a914)) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_101fae40_0 *)self)->f_58))) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    t28 = (uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_1e);
    arg_0x4 = t28;
    *out_edx = t27;
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d23) + ((double)((struct o_101fae40_0 *)self)->f_28)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d29);
    t30 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t31 = (uint32_t)(*out_edx);
    t32 = (uint32_t)((int16_t)((struct o_101fae40_0 *)self)->f_1c);
    arg_0x4 = t32;
    *out_edx = t31;
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * d23) + ((double)((struct o_101fae40_0 *)self)->f_24)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d33);
    t34 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t35 = (*out_edx);
    YkWndTrack_SetRange((struct o_101fb3d0_0 *)g_10663894, t34, t30, t25);
    t36 = 0u;
    t37 = (*out_edx);
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-8) YkWndTrack_Show(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    *out_edx = t39;
    return t38;
L_101fafb9:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t40 = ((XI_AT(-12) YkWndMapMain_YkWndMapMain_edit_mark_input((struct o_101f8b90_0 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t41 = (uint32_t)(*out_edx);
    *out_edx = t41;
    return t40;
L_101fafc6:;
    if (((struct o_101fae40_0 *)self)->f_10b == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101fae40_0 *)self)->f_10b;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t42 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10384ff4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
L_101fafe3:;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndMapMain_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
