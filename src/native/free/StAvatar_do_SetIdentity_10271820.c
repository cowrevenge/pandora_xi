/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271820 */
#define XI_TYPED
#include "StAvatar_do_SetIdentity_10271820.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxShapeBegin_1028b000.h"

uintptr_t StAvatar_do_SetIdentity(uint32_t pnx_entry, struct o_10022fd0_0 *arg1, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6146 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_44;
    uint32_t loc_48;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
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
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_1027182c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_1027183a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10271842;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10271848;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271850;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271858;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027185e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271865;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1027186d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10271873;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271882;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b0c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b15;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b1f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b24;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b2e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b3a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b3f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10271b4a;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    ecx = (uintptr_t)(((struct o_1099cdc4 *)&g_1099cdc0.p_4));
    esi = 0u;
    loc_44 = in_esi;
    loc_48 = in_edi;
L_1027182c:;
E_1027182c:;
    t1 = xi_divs(esi, 3u);
    t2 = xi_mods(esi, 3u);
    if (t2 != 0)
    {
        edx = t2;
    E_10271842:;
        x0 = (double)g_103295d8;
    }
    else
    {
        edx = t2;
    E_1027183a:;
        x0 = (double)g_1032961c;
    }
E_10271848:;
    ((float *)ecx)[-1] = (float)((float)x0);
    if (edx != 1u)
    {
    E_10271858:;
        x0 = (double)g_103295d8;
    }
    else
    {
    E_10271850:;
        x0 = (double)g_1032961c;
    }
E_1027185e:;
    ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)x0);
    if (edx != 2u)
    {
    E_1027186d:;
        x0 = (double)g_103295d8;
    }
    else
    {
    E_10271865:;
        x0 = (double)g_1032961c;
    }
E_10271873:;
    ((struct o_10271820_v89 *)ecx)->f_4 = (float)((float)x0);
    if ((uintptr_t)((((struct o_10271820_v89 *)ecx) + (1))) < (uintptr_t)(&g_1099cee4))
    {
        ecx = (uintptr_t)((((struct o_10271820_v89 *)ecx) + (1)));
        esi = esi + 1u;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        goto L_1027182c;
    }
E_10271882:;
    g_1099afb8 = arg1->f_0;
    t3 = arg1->f_4;
    g_1099afbc = t3;
    t4 = arg1->f_8;
    g_1099afc0 = t4;
    t5 = arg1->f_c;
    g_1099afc4 = t5;
    t6 = arg1->f_4;
    g_1099afc8 = t6;
    t7 = arg1->f_8;
    g_1099afcc = t7;
    g_1099afd0 = arg1->f_0;
    t8 = arg1->f_4;
    g_1099afd4 = t8;
    t9 = arg1->f_8;
    g_1099afd8 = t9;
    g_1099afdc = arg1->f_0;
    t10 = arg1->f_10;
    g_1099afe0 = t10;
    t11 = arg1->f_8;
    g_1099afe4 = t11;
    g_1099afe8 = arg1->f_0;
    t12 = arg1->f_4;
    g_1099afec = t12;
    t13 = arg1->f_8;
    g_1099aff0 = t13;
    g_1099aff4 = arg1->f_0;
    t14 = arg1->f_4;
    g_1099aff8 = t14;
    t15 = arg1->f_14;
    g_1099affc = t15;
    t16 = arg1->f_c;
    g_1099b000 = t16;
    t17 = arg1->f_10;
    g_1099b004 = t17;
    t18 = arg1->f_14;
    g_1099b008 = t18;
    g_1099b00c = arg1->f_0;
    t19 = arg1->f_10;
    g_1099b010 = t19;
    t20 = arg1->f_14;
    g_1099b014 = t20;
    t21 = arg1->f_c;
    g_1099b018 = t21;
    t22 = arg1->f_10;
    g_1099b01c = t22;
    t23 = arg1->f_14;
    g_1099b020 = t23;
    t24 = arg1->f_c;
    g_1099b024 = t24;
    t25 = arg1->f_4;
    g_1099b028 = t25;
    t26 = arg1->f_14;
    g_1099b02c = t26;
    t27 = arg1->f_c;
    g_1099b030 = t27;
    t28 = arg1->f_10;
    g_1099b034 = t28;
    t29 = arg1->f_14;
    g_1099b038 = t29;
    t30 = arg1->f_c;
    g_1099b03c = t30;
    t31 = arg1->f_10;
    g_1099b040 = t31;
    t32 = arg1->f_8;
    g_1099b044 = t32;
    t33 = arg1->f_c;
    g_1099b048 = t33;
    t34 = arg1->f_4;
    g_1099b04c = t34;
    t35 = arg1->f_14;
    g_1099b050 = t35;
    g_1099b054 = arg1->f_0;
    t36 = arg1->f_4;
    g_1099b058 = t36;
    t37 = arg1->f_14;
    g_1099b05c = t37;
    t38 = arg1->f_c;
    g_1099b060 = t38;
    t39 = arg1->f_4;
    g_1099b064 = t39;
    t40 = arg1->f_14;
    g_1099b068 = t40;
    t41 = arg1->f_c;
    g_1099b06c = t41;
    t42 = arg1->f_4;
    g_1099b070 = t42;
    t43 = arg1->f_8;
    g_1099b074 = t43;
    g_1099b078 = arg1->f_0;
    t44 = arg1->f_10;
    g_1099b07c = t44;
    t45 = arg1->f_8;
    g_1099b080 = t45;
    t46 = arg1->f_c;
    g_1099b084 = t46;
    t47 = arg1->f_10;
    g_1099b088 = t47;
    t48 = arg1->f_8;
    g_1099b08c = t48;
    g_1099b090 = arg1->f_0;
    t49 = arg1->f_10;
    g_1099b094 = t49;
    t50 = arg1->f_8;
    g_1099b098 = t50;
    g_1099b09c = arg1->f_0;
    t51 = arg1->f_10;
    g_1099b0a0 = t51;
    t52 = arg1->f_14;
    g_1099b0a4 = t52;
    g_1099b0a8 = arg1->f_0;
    t53 = arg1->f_4;
    g_1099b0ac = t53;
    t54 = arg1->f_14;
    g_1099b0b0 = t54;
    g_1099b0b4 = arg1->f_0;
    t55 = arg1->f_10;
    g_1099b0b8 = t55;
    t56 = arg1->f_14;
    g_1099b0bc = t56;
    t57 = arg1->f_c;
    g_1099b0c0 = t57;
    t58 = arg1->f_10;
    g_1099b0c4 = t58;
    t59 = arg1->f_8;
    g_1099b0c8 = t59;
    t60 = arg1->f_c;
    g_1099b0cc = t60;
    t61 = arg1->f_4;
    g_1099b0d0 = t61;
    t62 = arg1->f_8;
    g_1099b0d4 = t62;
    l_4c.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_ecx = t61;
    *out_edx = t62;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t64 = (uint32_t)(*out_ecx);
    t65 = (*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
E_10271b0c:;
    l_50.f_0 = 0u;
    l_54.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t66 = ((XI_AT(-88) sqgxContext_SelectShaderMode(1u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_10271b15:;
    l_58.f_0 = (uintptr_t)(&l_40);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_40);
    *out_edx = edx;
    t68 = sqgxMatrixShape((uintptr_t)(&l_40), (*out_eax), out_ecx, out_edx);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_10271b1f:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t71 = ((XI_AT(-92) sqgxMatrixUpdate(0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_10271b24:;
    l_5c.f_0 = (uintptr_t)(&g_1099cdc0);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t74 = game_in_file_sqshDraw_a_shared_step_a((struct o_10023290_v211 *)(&g_1099cdc0));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    eax = t74;
    ecx = t75;
    edx = t76;
E_10271b2e:;
    l_60.f_0 = 0x18u;
    l_64.f_0 = (uintptr_t)(&g_1099afb8);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t77 = (game_in_file_sqshDraw_shared_step_a((uintptr_t)(&g_1099afb8), 0x18u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_10271b3a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t80 = ((XI_AT(-104) sqgxShapeBegin(0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    eax = t80;
    ecx = t81;
    edx = t82;
E_10271b3f:;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0x18u;
    l_70.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t83 = ((XI_AT(-116) sqgxContext_BatchIndices(0u, 2u, 0, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 2u, 0x18u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_10271b4a:;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        return (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_SetIdentity(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) StAvatar_do_SetIdentity(((a0) == 0x1027182cu ? 1u : (a0) == 0x1027183au ? 2u : (a0) == 0x10271842u ? 3u : (a0) == 0x10271848u ? 4u : (a0) == 0x10271850u ? 5u : (a0) == 0x10271858u ? 6u : (a0) == 0x1027185eu ? 7u : (a0) == 0x10271865u ? 8u : (a0) == 0x1027186du ? 9u : (a0) == 0x10271873u ? 10u : (a0) == 0x10271882u ? 11u : (a0) == 0x10271b0cu ? 12u : (a0) == 0x10271b15u ? 13u : (a0) == 0x10271b1fu ? 14u : (a0) == 0x10271b24u ? 15u : (a0) == 0x10271b2eu ? 16u : (a0) == 0x10271b3au ? 17u : (a0) == 0x10271b3fu ? 18u : (a0) == 0x10271b4au ? 19u : 0u), (struct o_10022fd0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
