/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000b460 */
#define XI_TYPED
#include "CDx_do_CopyName16_step_GetRenderTargetTop_1000b460.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CDx_do_CopyName16_step_GetRenderTargetTop(uint32_t pnx_entry, struct o_1000b3f0_0 *self, struct o_1000b460_v72 **arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_1000b3f0_0 *machine_esi, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-32)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100031f0_4 l_20;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    double d1;
    double d10;
    double d11;
    double d15;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t t100;
    struct o_1000b460_t32 *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    struct o_1000b460_t32 *t105;
    struct o_1000a820_v82 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1000b460_t32 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1000b460_t32 *t27;
    uintptr_t t28;
    struct o_1000b460_t32 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1000b460_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1000b460_t32 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1000b460_v72 *t4;
    struct o_1000b460_t32 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_1000b460_t32 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1000b460_t32 *t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_1000b460_t32 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1000a820_v54 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_1000b460_t32 *t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_1000b460_t32 *t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_1000b460_t32 *t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_1000b460_t32 *t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_1000b460_t32 *t95;
    uintptr_t t96;
    uintptr_t t97;
    struct o_1000b460_t32 *t98;
    uintptr_t t99;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1000b47e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1000b483;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1000b493;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1000b49f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_1000b56b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_1000b571;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_1000b582;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_1000b586;
        case 9:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_1000b5b5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_1000b5bb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_1000b5c0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_1000b5ef;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1000b616;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1000b61f;
        default:
            break;
    }
    d1 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a20));
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t3 = (uint32_t)(*out_edx);
    if ((uint32_t)t2 <= 0xffu)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
    E_1000b47e:;
        eax = 0xffu;
    }
E_1000b483:;
    ecx = ((uint32_t)eax << 0x18u) | 0x808080u;
    eax = (uintptr_t)(&g_1034fef0);
L_1000b493:;
E_1000b493:;
    ((struct o_1000b460_v64 *)eax)->f_0 = ecx;
    if ((uintptr_t)((((struct o_1000b460_v64 *)eax) + (1))) < (uintptr_t)(&g_1034ff60))
    {
        eax = (uintptr_t)((((struct o_1000b460_v64 *)eax) + (1)));
        goto L_1000b493;
    }
E_1000b49f:;
    l_38.f_0 = (uintptr_t)(&l_20);
    l_3c.f_0 = 0u;
    l_40.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = (uint32_t)edx;
    t4 = *arg1;
    t5 = XI_CALL_AT(-52, (uintptr_t)t4->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_20), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)(&l_20));
    t6 = (uint32_t)(*out_edx);
    t7 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a820_v54 *)pnx_callee_eax));
    l_24.f_0 = 0u;
    l_28.f_0 = t7->f_0;
    t8 = l_8.f_0;
    l_28.f_0 = t8;
    l_24.f_0 = 0u;
    t9 = t7->f_0;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t7->f_0, 0u))) + ((double)arg_0x10)) - ((double)g_10329a08));
    g_1034fee0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)g_1034fee0) + ((double)((int64_t)cow_i64((uint32_t)t8, 0u))));
    g_1034ff18 = *(uint32_t *)&g_1034fee0;
    *((float *)&g_1034fef0.a_0[0].p_c) = (float)((float)d11);
    g_1034ff34 = (float)((float)d11);
    *out_eax = t8;
    t12 = (CAcc_fn_10009e00((struct o_10009e00_0 *)self, &pnx_callee_eax), ((struct o_1000a820_v82 *)pnx_callee_eax));
    l_24.f_0 = 0u;
    t13 = t12->f_4;
    l_28.f_0 = t13;
    t14 = l_4.f_0;
    l_28.f_0 = t14;
    l_24.f_0 = 0u;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t13, 0u))) + ((double)arg_0x14)) - ((double)g_10329a08));
    g_1034fee4 = (float)((float)d15);
    t16 = *(uint32_t *)&g_1034fee4;
    d17 = xi_fr(pnx_fcw, ((double)g_1034fee4) + ((double)((int64_t)cow_i64((uint32_t)t14, 0u))));
    *((uint32_t *)&g_1034fef0.a_0[0].p_10) = t16;
    g_1034ff1c = (float)((float)d17);
    g_1034ff38 = (float)((float)d17);
    d18 = (double)arg_0x18;
    if (d18 != ((double)g_103295d8))
    {
        eax = (t16 & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        ecx = t14;
        edx = t13;
        x1 = (double)((int64_t)cow_i64((uint32_t)t14, 0u));
        x0 = (double)((int64_t)cow_i64((uint32_t)t8, 0u));
    }
    else
    {
        eax = (t16 & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        ecx = t14;
        edx = t13;
        x1 = (double)((int64_t)cow_i64((uint32_t)t14, 0u));
        x0 = (double)((int64_t)cow_i64((uint32_t)t8, 0u));
    E_1000b56b:;
        arg_0x18 = xi_as_f32(xi_as_u32((float)((float)x0)));
    }
E_1000b571:;
    d19 = (double)arg_0x1c;
    if (d19 == ((double)g_103295d8))
    {
    E_1000b582:;
        arg_0x1c = xi_as_f32(xi_as_u32((float)((float)x1)));
    }
E_1000b586:;
    d20 = xi_fr(pnx_fcw, ((double)arg_0x18) / x0);
    g_1034ff10 = (float)((float)d20);
    g_1034ff48 = (float)((float)d20);
    d21 = xi_fr(pnx_fcw, ((double)arg_0x1c) / x1);
    g_1034ff30 = (float)((float)d21);
    g_1034ff4c = (float)((float)d21);
    if (arg2 == 1u)
    {
        goto L_1000b5ef;
    }
E_1000b5b5:;
    if (arg2 == 2u)
    {
        eax = (uintptr_t)self->f_c;
        goto L_1000b5c0;
    }
    eax = (uintptr_t)self->f_c;
E_1000b5bb:;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x1bu;
    loc_38 = 0u;
    loc_3c = 0x1bu;
L_1000b616:;
E_1000b616:;
    l_40.f_0 = (uintptr_t)((struct o_1000b460_t32 *)eax);
    *out_edx = ((struct o_1000b460_t32 *)eax)->a_0[0].f_0;
    t35 = ((struct o_1000b460_t32 *)eax)->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t35)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_t32 *)eax), (uintptr_t)loc_3c, (uintptr_t)loc_38);
    t36 = (*out_edx);
    edx = t36;
L_1000b61f:;
E_1000b61f:;
    l_38.f_0 = 0u;
    l_3c.f_0 = 7u;
    t37 = self->f_c;
    l_40.f_0 = (uintptr_t)t37;
    t38 = t37->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t38)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)7u, (uintptr_t)0u);
    t39 = (*out_ecx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0xeu;
    t40 = self->f_c;
    l_40.f_0 = (uintptr_t)t40;
    *out_edx = t40->a_0[0].f_0;
    t41 = t40->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t41)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0xeu, (uintptr_t)0u);
    t42 = (*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x89u;
    t43 = self->f_c;
    l_40.f_0 = (uintptr_t)t43;
    t44 = t43->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t44)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x89u, (uintptr_t)0u);
    t45 = (*out_ecx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x1cu;
    t46 = self->f_c;
    l_40.f_0 = (uintptr_t)t46;
    *out_edx = t46->a_0[0].f_0;
    t47 = t46->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t47)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)0x1cu, (uintptr_t)0u);
    t48 = (*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0xfu;
    t49 = self->f_c;
    l_40.f_0 = (uintptr_t)t49;
    t50 = t49->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t50)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0xfu, (uintptr_t)0u);
    t51 = (*out_ecx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x10u;
    l_40.f_0 = 0u;
    t52 = (uintptr_t)self->f_c;
    l_44.f_0 = t52;
    *out_edx = self->f_c->a_0[0].f_0;
    t53 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t53)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    t54 = (*out_edx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x11u;
    l_40.f_0 = 0u;
    t55 = (uintptr_t)self->f_c;
    l_44.f_0 = t55;
    t56 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t56)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
    t57 = (*out_ecx);
    l_38.f_0 = 5u;
    l_3c.f_0 = 1u;
    l_40.f_0 = 0u;
    t58 = (uintptr_t)self->f_c;
    l_44.f_0 = t58;
    *out_edx = self->f_c->a_0[0].f_0;
    t59 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t59)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t57, (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    t60 = (*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 2u;
    l_40.f_0 = 0u;
    t61 = (uintptr_t)self->f_c;
    l_44.f_0 = t61;
    t62 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t62)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t62, (uintptr_t)0u, 4u, (uintptr_t)t61, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    t63 = (*out_ecx);
    l_38.f_0 = 2u;
    l_3c.f_0 = 3u;
    l_40.f_0 = 0u;
    t64 = (uintptr_t)self->f_c;
    l_44.f_0 = t64;
    *out_edx = self->f_c->a_0[0].f_0;
    t65 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t65)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 4u, (uintptr_t)t64, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)2u);
    t66 = (*out_edx);
    l_38.f_0 = 2u;
    l_3c.f_0 = 4u;
    l_40.f_0 = 0u;
    t67 = (uintptr_t)self->f_c;
    l_44.f_0 = t67;
    t68 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t68)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t68, (uintptr_t)0u, 4u, (uintptr_t)t67, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    t69 = (*out_ecx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 5u;
    l_40.f_0 = 0u;
    t70 = (uintptr_t)self->f_c;
    l_44.f_0 = t70;
    *out_edx = self->f_c->a_0[0].f_0;
    t71 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t71)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t69, (uintptr_t)0u, 4u, (uintptr_t)t70, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    t72 = (*out_edx);
    l_38.f_0 = 2u;
    l_3c.f_0 = 6u;
    l_40.f_0 = 0u;
    t73 = (uintptr_t)self->f_c;
    l_44.f_0 = t73;
    t74 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t74)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t74, (uintptr_t)0u, 4u, (uintptr_t)t73, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)2u);
    t75 = (*out_ecx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 1u;
    l_40.f_0 = 1u;
    t76 = (uintptr_t)self->f_c;
    l_44.f_0 = t76;
    *out_edx = self->f_c->a_0[0].f_0;
    t77 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t77)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t75, (uintptr_t)0u, 4u, (uintptr_t)t76, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t78 = (*out_edx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 4u;
    l_40.f_0 = 1u;
    t79 = (uintptr_t)self->f_c;
    l_44.f_0 = t79;
    t80 = self->f_c->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t80)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 4u, (uintptr_t)t79, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t81 = (*out_ecx);
    l_38.f_0 = (uintptr_t)arg1;
    l_3c.f_0 = 0u;
    t82 = self->f_c;
    l_40.f_0 = (uintptr_t)t82;
    *out_edx = t82->a_0[0].f_0;
    t83 = t82->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t83)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t81, (uintptr_t)0u, 3u, (uintptr_t)t82, (uintptr_t)0u, (uintptr_t)arg1);
    t84 = (*out_edx);
    l_38.f_0 = 0x144u;
    t85 = self->f_c;
    l_3c.f_0 = (uintptr_t)t85;
    *out_eax = (uintptr_t)t85;
    *out_edx = t84;
    t86 = XI_CALL_AT(-52, (uintptr_t)(*(uint32_t *)(t85->a_0[0].f_0 + 304)), 0x12u, (uintptr_t)0u, (uintptr_t)t85->a_0[0].f_0, (uintptr_t)0u, 2u, (uintptr_t)t85, (uintptr_t)0x144u);
    t87 = (*out_edx);
    l_38.f_0 = 0x1cu;
    l_3c.f_0 = (uintptr_t)(&g_1034fee0);
    l_40.f_0 = 2u;
    l_44.f_0 = 5u;
    *out_ebx = 0u;
    (XI_AT(-72) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&g_1034fee0), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t88 = (*out_ecx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 7u;
    t89 = self->f_c;
    l_40.f_0 = (uintptr_t)t89;
    *out_edx = t89->a_0[0].f_0;
    t90 = t89->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t90)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t88, (uintptr_t)0u, 3u, (uintptr_t)t89, (uintptr_t)7u, (uintptr_t)1u);
    t91 = (*out_edx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xeu;
    t92 = self->f_c;
    l_40.f_0 = (uintptr_t)t92;
    t93 = t92->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t93)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t93, (uintptr_t)0u, 3u, (uintptr_t)t92, (uintptr_t)0xeu, (uintptr_t)1u);
    t94 = (*out_ecx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x89u;
    t95 = self->f_c;
    l_40.f_0 = (uintptr_t)t95;
    *out_edx = t95->a_0[0].f_0;
    t96 = t95->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t96)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t94, (uintptr_t)0u, 3u, (uintptr_t)t95, (uintptr_t)0x89u, (uintptr_t)1u);
    t97 = (*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x1cu;
    t98 = self->f_c;
    l_40.f_0 = (uintptr_t)t98;
    t99 = t98->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t99)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t99, (uintptr_t)0u, 3u, (uintptr_t)t98, (uintptr_t)0x1cu, (uintptr_t)0u);
    t100 = (*out_ecx);
    l_38.f_0 = 0u;
    l_3c.f_0 = 0x1bu;
    t101 = self->f_c;
    l_40.f_0 = (uintptr_t)t101;
    *out_edx = t101->a_0[0].f_0;
    t102 = t101->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t102)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t100, (uintptr_t)0u, 3u, (uintptr_t)t101, (uintptr_t)0x1bu, (uintptr_t)0u);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xfu;
    t105 = self->f_c;
    l_40.f_0 = (uintptr_t)t105;
    XI_CALL_AT(-52, (uintptr_t)(*(uint32_t *)(t105->a_0[0].f_0 + 200)), 0x12u, (uintptr_t)0u, (uintptr_t)t103, (uintptr_t)0u, 3u, (uintptr_t)t105, (uintptr_t)0xfu, (uintptr_t)1u);
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return;
L_1000b5c0:;
E_1000b5c0:;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x1bu;
    l_40.f_0 = (uintptr_t)((struct o_1000b460_t32 *)eax);
    t22 = ((struct o_1000b460_t32 *)eax)->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t22)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_t32 *)eax), (uintptr_t)0x1bu, (uintptr_t)1u);
    t23 = (*out_ecx);
    l_38.f_0 = 5u;
    l_3c.f_0 = 0x13u;
    t24 = self->f_c;
    l_40.f_0 = (uintptr_t)t24;
    *out_edx = t24->a_0[0].f_0;
    t25 = t24->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t25)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0x13u, (uintptr_t)5u);
    t26 = (*out_edx);
    l_38.f_0 = 2u;
    l_3c.f_0 = 0x14u;
    t27 = self->f_c;
    l_40.f_0 = (uintptr_t)t27;
    *out_edx = t26;
    XI_CALL_AT(-52, (uintptr_t)(*(uint32_t *)(t27->a_0[0].f_0 + 200)), 0x12u, (uintptr_t)0u, (uintptr_t)t27->a_0[0].f_0, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0x14u, (uintptr_t)2u);
    t28 = (*out_edx);
    edx = t28;
    goto L_1000b61f;
L_1000b5ef:;
E_1000b5ef:;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0x1bu;
    t29 = self->f_c;
    l_40.f_0 = (uintptr_t)t29;
    *out_edx = t29->a_0[0].f_0;
    t30 = t29->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t30)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x1bu, (uintptr_t)1u);
    t31 = (*out_edx);
    l_38.f_0 = 5u;
    l_3c.f_0 = 0x13u;
    t32 = self->f_c;
    l_40.f_0 = (uintptr_t)t32;
    t33 = t32->a_0[0].f_0;
    XI_CALL_AT(-52, (uintptr_t)((struct o_1000b460_v108 *)t33)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)0x13u, (uintptr_t)5u);
    t34 = (*out_ecx);
    l_38.f_0 = 6u;
    l_3c.f_0 = 0x14u;
    eax = (uintptr_t)self->f_c;
    ecx = t34;
    loc_38 = 6u;
    loc_3c = 0x14u;
    goto L_1000b616;
    return;
}

#undef free_ftol_10311c6c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_do_CopyName16_step_GetRenderTargetTop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a11) CDx_do_CopyName16_step_GetRenderTargetTop(((a0) == 0x1000b47eu ? 1u : (a0) == 0x1000b483u ? 2u : (a0) == 0x1000b493u ? 3u : (a0) == 0x1000b49fu ? 4u : (a0) == 0x1000b56bu ? 5u : (a0) == 0x1000b571u ? 6u : (a0) == 0x1000b582u ? 7u : (a0) == 0x1000b586u ? 8u : (a0) == 0x1000b5b5u ? 9u : (a0) == 0x1000b5bbu ? 10u : (a0) == 0x1000b5c0u ? 11u : (a0) == 0x1000b5efu ? 12u : (a0) == 0x1000b616u ? 13u : (a0) == 0x1000b61fu ? 14u : 0u), (struct o_1000b3f0_0 *)(uintptr_t)(a1), (struct o_1000b460_v72 **)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1000b3f0_0 *)(uintptr_t)(a10), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
