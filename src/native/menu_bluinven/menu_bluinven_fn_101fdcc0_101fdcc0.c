/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdcc0 */
#define XI_TYPED
#include "menu_bluinven_fn_101fdcc0_101fdcc0.h"
#include "BlueMagicSetListMenu_do_GetHeadPosition_1011ff00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void menu_bluinven_fn_101fdcc0(struct o_101fdcc0_0 *self, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d18;
    double d22;
    double d23;
    double d27;
    double d29;
    double d31;
    double d42;
    double d6;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    t1 = *((uint8_t *)arg_0x4);
    if ((*(uint32_t *)&(*self->f_20)->a_c[(int32_t)(((t1 & 0xfu) * 0x2cu) + ((t1 >> 4u) * 4u))]) == 0u)
    {
        goto L_101fdfbd;
    }
    edx = (uintptr_t)(*self->f_20);
    ebp = *(uint32_t *)&(*self->f_20)->a_c[(int32_t)(((t1 & 0xfu) * 0x2cu) + ((t1 >> 4u) * 4u))];
    t2 = ((uint32_t)arg_0x10) * 4u;
    t3 = (uint32_t)arg_0x10;
    arg_0x4 = t2;
    if (!(t3 & 1u))
    {
        eax = t3;
        ebx = t2;
        t11 = ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_20));
        t12 = ((struct o_101ee7b0_v310 *)ebp)->f_20;
        arg_0x10 = t11;
        *out_edx = (uint32_t)((int16_t)t12);
        d13 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)(*(float *)&g_10385128[(int32_t)((uint32_t)ebx)])));
        xi_fpush(pnx_st, pnx_top, d13);
        t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t15 = (*out_edx);
        t16 = ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_26)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_24));
        t17 = ((struct o_101ee7b0_v310 *)ebp)->f_24;
        arg_0x10 = t16;
        eax = t16;
        ecx = (uint32_t)((int16_t)t17);
        edx = t15;
        edi = t14;
        x0 = (double)((int32_t)((uint32_t)arg_0x10));
    }
    else
    {
        ebx = t2;
        t4 = ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_26)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_24));
        t5 = ((struct o_101ee7b0_v310 *)ebp)->f_24;
        arg_0x10 = t4;
        *out_ecx = (uint32_t)((int16_t)t5);
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)(*(float *)&g_10385128[(int32_t)((uint32_t)ebx)])));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t8 = (uint32_t)(*out_ecx);
        t9 = ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_22)) - ((uint32_t)((int16_t)((struct o_101ee7b0_v310 *)ebp)->f_20));
        t10 = ((struct o_101ee7b0_v310 *)ebp)->f_20;
        arg_0x10 = t9;
        eax = (uint32_t)((int16_t)t10);
        ecx = t8;
        edx = t9;
        edi = t7;
        x0 = (double)((int32_t)arg_0x10);
    }
    d18 = xi_fr(pnx_fcw, x0 * ((double)(*(float *)&g_10385138[(int32_t)((uint32_t)ebx)])));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((uint32_t)arg_0x14 - 1u) > 3u)
    {
        ebx = t19;
        goto L_101fdf82;
    }
    eax = (uint32_t)arg_0x14 - 1u;
    edx = arg_0x14;
    ebx = t19;
    switch (eax)
    {
        case 0:
            goto L_101fdd8a;
        case 1:
            goto L_101fddd6;
        case 2:
            goto L_101fde66;
        case 3:
            goto L_101fde7d;
        default:
            XI_TRAP(0x1fdd83u, "switch");
    }
    return;
L_101fdd8a:;
    t61 = (((uint32_t)((int16_t)((uintptr_t)self->f_1c))) << 0x18u) + 0x808080u;
    t62 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    t63 = (((uint32_t)ebx + (arg_0xc * 0x18u)) + ((uint32_t)((int16_t)((uintptr_t)self->f_2e)))) - 2u;
    t64 = (((uint32_t)edi + (((uint32_t)arg_0x8) * 0x18u)) + ((uint32_t)((int16_t)((uintptr_t)self->f_2c)))) - 2u;
    (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, t61, 0u, t64, t63, t62, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_101fddd6:;
    t49 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    t50 = arg_0xc * 0x18u;
    t51 = (uint32_t)arg_0x8;
    t52 = arg_0xc;
    t53 = self->f_2e;
    arg_0xc = t50;
    t54 = (((uint32_t)ebx + (t52 * 0x18u)) + ((uint32_t)((int16_t)t53))) + 3u;
    t55 = self->f_2c;
    arg_0x8 = (uint32_t)(t51 * 0x18u);
    t56 = (((uint32_t)edi + (t51 * 0x18u)) + ((uint32_t)((int16_t)t55))) + 3u;
    (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, 0x40303030u, 0u, t56, t54, t49, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t57 = (((uint32_t)((int16_t)((uintptr_t)self->f_1c))) << 0x18u) + 0x808080u;
    t58 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    t59 = (((uint32_t)ebx + arg_0xc) + ((uint32_t)((int16_t)((uintptr_t)self->f_2e)))) - 4u;
    t60 = (((uint32_t)edi + ((uint32_t)arg_0x8)) + ((uint32_t)((int16_t)((uintptr_t)self->f_2c)))) - 4u;
    (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, t57, 0u, t60, t59, t58, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_101fde66:;
    t48 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    loc_18 = 0x50808080u;
    loc_1c = t48;
L_101fdf94:;
    t66 = ((uint32_t)ebx + (arg_0xc * 0x18u)) + ((uint32_t)((int16_t)((uintptr_t)self->f_2e)));
    t67 = ((uint32_t)edi + (((uint32_t)arg_0x8) * 0x18u)) + ((uint32_t)((int16_t)((uintptr_t)self->f_2c)));
    (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, loc_18, 0u, t67, t66, loc_1c, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_101fdfbd:;
    return;
L_101fde7d:;
    if (((int16_t)((uintptr_t)self->f_1a)) < 96)
    {
        goto L_101fdf79;
    }
    eax = (eax & 0xffff0000u) | self->f_1a;
    t21 = ((uint32_t)((int16_t)eax)) - 0x60u;
    arg_0x10 = t21;
    d22 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)g_1032b088));
    arg_0x10 = (float)((float)d22);
    *out_ecx = t21;
    *out_edx = edx;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * ((double)g_1032cfdc)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    d27 = (double)g_1032961c;
    arg_0x14 = t24;
    t28 = arg_0xc * 0x18u;
    d29 = xi_fr(pnx_fcw, d27 - ((double)((uint32_t)arg_0x10)));
    arg_0xc = t28;
    t30 = ((uint32_t)arg_0x8) * 0x18u;
    d31 = xi_fr(pnx_fcw, d29 * ((double)g_1033aaf4));
    arg_0x8 = t30;
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t33 = 0x808080u - (t32 << 0x18u);
    t34 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    t35 = (((uint32_t)ebx + arg_0xc) + ((uint32_t)((int16_t)((uintptr_t)self->f_2e)))) - (uint32_t)arg_0x14;
    t36 = (((uint32_t)edi + (uint32_t)arg_0x8) + ((uint32_t)((int16_t)((uintptr_t)self->f_2c)))) - (uint32_t)arg_0x14;
    *out_eax = arg_0x14;
    *out_edx = arg_0x8;
    t37 = arg_0x14;
    t38 = arg_0x8;
    t39 = (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, t33, 0u, t36, t35, t34, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t40 = (uint32_t)(*out_ecx);
    t41 = (*out_edx);
    d42 = xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x10)) * ((double)g_1033aaf4));
    xi_fpush(pnx_st, pnx_top, d42);
    t43 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t44 = 0x808080u - (t43 << 0x18u);
    t45 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    t46 = ((uint32_t)ebx + arg_0xc) + ((uint32_t)((int16_t)((uintptr_t)self->f_2e)));
    t47 = ((uint32_t)edi + (uint32_t)arg_0x8) + ((uint32_t)((int16_t)((uintptr_t)self->f_2c)));
    (XI_AT(-40) BlueMagicSetListMenu_do_GetHeadPosition(0u, ebp, t44, 0u, t47, t46, t45, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_101fdf79:;
    loc_18 = 0x50808080u;
L_101fdf89:;
    t65 = *(uint32_t *)&g_10385118[(int32_t)((uint32_t)arg_0x4)];
    loc_1c = t65;
    goto L_101fdf94;
L_101fdf82:;
    loc_18 = 0x80808080u;
    goto L_101fdf89;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fdcc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a2) menu_bluinven_fn_101fdcc0((struct o_101fdcc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
