/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015a680 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_do_ResetState_1015a680.h"
#include "Allocator_Generic_10311bfb.h"
#include "TargetMenuSubF_do_InitTextRecordB_10155f00.h"
#include "TargetMenuSubF_do_InitTextRecord_10155ea0.h"
#include "TargetMenu_ConstructFields_101569b0.h"
#include "TargetMenu_ConstructStringPair_10156630.h"
#include "TargetMenu_ConstructWithValue_10156c00.h"
#include "TargetMenu_GetByte0_10156930.h"
#include "TargetMenu_GetByte1_10156940.h"
#include "TargetMenu_GetDword0_10156ba0.h"
#include "TargetMenu_GetDword4_10156950.h"
#include "TargetMenu_GetDword8_10156960.h"
#include "TargetMenu_ResetState_1015afa0.h"
#include "TargetMenu_compute_indirect_10155d10.h"
#include "TargetMenu_compute_indirect_a_10155d20.h"
#include "TargetMenu_compute_indirect_b_10155d30.h"
#include "TargetMenu_compute_indirect_c_10155d40.h"
#include "TargetMenu_compute_indirect_d_10155d50.h"
#include "TargetMenu_compute_indirect_e_10155d60.h"
#include "TargetMenu_compute_indirect_f_10155d70.h"
#include "TargetMenu_compute_indirect_g_101565c0.h"
#include "TargetMenu_compute_indirect_h_101565d0.h"
#include "TargetMenu_compute_indirect_i_101565e0.h"

struct o_1015a680_r *CTkEquip_do_ResetState(struct o_1015a680_0 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    struct o_1015a680_v148 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10001cc0_2 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10155370_2 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct x_menu_conf1 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1015a680_v148 *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    struct x_menu_conf1 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_10156600_0 *t63;
    uint32_t t64;
    uintptr_t t65;
    struct x_menu_conf1 *t66;
    uint32_t t67;
    uintptr_t t68;
    struct o_100186c0_v21 *t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_10018370_0 *t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t9;
    uint32_t zf;
    if (arg1 != 0)
    {
        goto L_1015a68d;
    }
    return 0;
L_1015a68d:;
    (XI_AT(-12) TargetMenu_ResetState((struct o_1015afa0_0 *)(&g_10578788), 0u, out_edx));
    *(&g_10578788.a_14b0[0]) = arg1->f_0;
    *(&g_10578788.a_14b0[1]) = (uintptr_t)(&arg1->p_4);
    *(&g_10578788.f_14bc) = (uintptr_t)(&arg1->a_8[0]);
    *((uintptr_t *)&g_10578788.f_14c0) = (uintptr_t)(&arg1->a_8[1]);
    *(&g_10578788.a_14c4[0]) = (uintptr_t)(((unsigned char *)&arg1->a_8[1] + 2));
    *(&g_10578788.a_14d0[0]) = (uintptr_t)(((unsigned char *)&arg1->a_8[2] + 2));
    *(&g_10578788.a_14d0[1]) = (uintptr_t)(&arg1->a_8[3]);
    *(&g_10578788.a_14d0[2]) = (uintptr_t)(((unsigned char *)&arg1->a_8[3] + 2));
    *(&g_10578788.a_14d0[3]) = (uintptr_t)(&arg1->p_18);
    *(&g_10578788.a_14d0[4]) = (uintptr_t)(&arg1->p_3f);
    *(&g_10578788.a_14d0[5]) = (uintptr_t)(&arg1->a_8[2]);
    *(&g_10578788.a_14f4[0]) = (uintptr_t)(&arg1->p_1c);
    *(&g_10578788.a_14f4[1]) = (uintptr_t)(&arg1->p_1e);
    *(&g_10578788.a_14f4[2]) = (uintptr_t)(&arg1->p_20);
    *(&g_10578788.a_14f4[3]) = (uintptr_t)(&arg1->p_22);
    *(&g_10578788.a_14f4[4]) = (uintptr_t)(&arg1->p_24);
    *(&g_10578788.a_14f4[5]) = (uintptr_t)(&arg1->p_26);
    *(&g_10578788.a_151c[0]) = (uintptr_t)(&arg1->p_2d);
    *(&g_10578788.a_151c[1]) = (uintptr_t)(&arg1->p_2e);
    *(&g_10578788.a_151c[3]) = (uintptr_t)(&arg1->p_34);
    *(&g_10578788.a_151c[2]) = (uintptr_t)(&arg1->p_38);
    *(&g_10578788.a_1548[1]) = (uintptr_t)(&arg1->p_30);
    *(&g_10578788.a_1584[0]) = (uintptr_t)(&arg1->p_46);
    *(&g_10578788.a_1548[2]) = (uintptr_t)(&arg1->p_2f);
    *(&g_10578788.a_1548[3]) = (uintptr_t)(&arg1->p_31);
    *(&g_10578788.a_1548[4]) = (uintptr_t)(&arg1->p_32);
    *(&g_10578788.a_1548[0]) = (uintptr_t)(&arg1->p_48);
    *(&g_10578788.a_1548[5]) = (uintptr_t)(&arg1->p_88);
    *(&g_10578788.a_1548[6]) = (uintptr_t)(&arg1->p_8c);
    *(&g_10578788.a_1548[7]) = (uintptr_t)(&arg1->p_90);
    *(&g_10578788.a_1548[8]) = (uintptr_t)(&arg1->p_94);
    *(&g_10578788.a_1548[9]) = (uintptr_t)(&arg1->p_98);
    *(&g_10578788.a_1548[10]) = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x9c, 0xb8)));
    *(&g_10578788.a_1548[11]) = (uintptr_t)(&arg1->p_a0);
    *(&g_10578788.a_1548[12]) = (uintptr_t)(&arg1->p_a4);
    *(&g_10578788.a_1548[13]) = (uintptr_t)(&arg1->p_a6);
    *(&g_10578788.f_14b8) = (uintptr_t)arg1;
    *(&g_10578788.a_1584[1]) = (uintptr_t)(&arg1->p_a8);
    *(&g_10578788.a_1584[2]) = (uintptr_t)(&arg1->p_a9);
    *(&g_10578788.a_1584[3]) = (uintptr_t)(&arg1->p_aa);
    *(&g_10578788.a_1584[5]) = (uintptr_t)(&arg1->p_b0);
    *(&g_10578788.a_1584[4]) = (uintptr_t)(&arg1->p_ac);
    *(&g_10578788.a_1584[6]) = (uintptr_t)(&arg1->p_1b0);
    *(&g_10578788.a_1584[8]) = (uintptr_t)(&arg1->p_1b2);
    t1 = g_10456a28;
    *(&g_10578788.a_1584[7]) = (uintptr_t)(&arg1->p_1b1);
    *(&g_10578788.f_14f0) = (uintptr_t)(&g_103722cc);
    *(&g_10578788.a_14c4[1]) = (uintptr_t)(&arg1->p_1b4);
    if (((int8_t)((struct o_10001240_v326 *)t1)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)t1)->f_8_4;
        ecx = t1;
        edx = ((uint32_t)((uintptr_t)(&arg1->p_1b4) & 0xffffff00u)) | ((struct o_10001240_v326 *)t1)->f_18_1;
        goto L_1015a884;
    }
    eax = ((struct o_10001240_v326 *)t1)->f_8_4;
    ecx = t1;
    edx = ((uint32_t)((uintptr_t)(&arg1->p_1b4) & 0xffffff00u)) | ((struct o_10001240_v326 *)t1)->f_18_1;
    if (eax == 2u)
    {
        goto L_1015a87d;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1015a887;
    }
L_1015a87d:;
    eax = 1u;
L_1015a88d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1015a894;
        case 1:
            goto L_1015a8cc;
        case 2:
            goto L_1015a918;
        case 3:
            goto L_1015a9f3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015a884:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1015a887:;
    if (!cf && !zf)
    {
        goto L_1015aa57;
    }
    goto L_1015a88d;
L_1015a894:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t75 = ((struct o_10018370_0 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t76 = (uint32_t)(*out_ecx);
    t77 = (*out_edx);
    if (t75 == 0)
    {
        goto L_1015aa50;
    }
    ecx = t76;
    edx = t77;
    edi = (uintptr_t)t75;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t78 = (TargetMenu_GetDword0(&arg1->f_1d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t79 = (*out_edx);
    t80 = TargetMenu_ConstructWithValue((struct o_10112550_0 *)((struct o_10018370_0 *)edi), t78);
    *((uintptr_t *)&g_10578788.f_14cc) = t80;
    return (struct o_1015a680_r *)(&g_10578788);
L_1015a8cc:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t63 = ((struct o_10156600_0 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x1cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t64 = (uint32_t)(*out_ecx);
    t65 = (*out_edx);
    if (t63 == 0)
    {
        goto L_1015aa50;
    }
    ecx = t64;
    edx = t65;
    edi = (uintptr_t)t63;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (TargetMenu_compute_indirect_i((struct o_101565e0_0 *)(&arg1->f_1d4), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t67 = (uint32_t)(*out_ecx);
    t68 = (*out_edx);
    *out_ecx = t67;
    *out_edx = t68;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (TargetMenu_compute_indirect_h((struct o_101565d0_0 *)(&arg1->f_1d4), &pnx_callee_eax), ((struct o_100186c0_v21 *)pnx_callee_eax));
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edx = t71;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (TargetMenu_compute_indirect_g(&arg1->f_1d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t73 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t74 = (TargetMenu_ConstructStringPair((struct o_101565f0_0 *)((struct o_10156600_0 *)edi), t72, t69, t66, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    *((uintptr_t *)&g_10578788.f_14cc) = t74;
    return (struct o_1015a680_r *)(&g_10578788);
L_1015a918:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (TargetMenu_compute_indirect(&arg1->f_1d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (t18 != 0)
    {
        ecx = t19;
        edx = t20;
        goto L_1015a98f;
    }
    ecx = t19;
    edx = t20;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t21 = ((struct o_1015a680_v148 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        goto L_1015aa50;
    }
    ecx = t22;
    edx = t23;
    edi = (uintptr_t)t21;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (TargetMenu_compute_indirect_f((struct o_10155d70_0 *)(&arg1->f_1d4), &pnx_callee_eax), ((struct o_10001cc0_2 *)pnx_callee_eax));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (TargetMenu_compute_indirect_e((struct o_10155d60_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_ecx = t28;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (TargetMenu_compute_indirect_d((struct o_10155d50_0 *)(&arg1->f_1d4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (TargetMenu_compute_indirect_c((struct o_10155d40_0 *)(&arg1->f_1d4), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (TargetMenu_compute_indirect_b((struct o_1006baf0_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_edx = t38;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (TargetMenu_compute_indirect_a((struct o_10038a80_1 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t40 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t41 = ((XI_AT(-36) TargetMenuSubF_do_InitTextRecord((struct o_10155ea0_0 *)((struct o_1015a680_v148 *)edi), t39, t36, t33, t30, t27, t24, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *((uintptr_t *)&g_10578788.f_14cc) = t41;
    return (struct o_1015a680_r *)(&g_10578788);
L_1015a98f:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t42 = ((struct o_1015a680_v148 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x38u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0)
    {
        goto L_1015aa50;
    }
    ecx = t43;
    edx = t44;
    edi = (uintptr_t)t42;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (TargetMenu_compute_indirect_f((struct o_10155d70_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (TargetMenu_compute_indirect_e((struct o_10155d60_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_ecx = t49;
    *out_edx = t50;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (TargetMenu_compute_indirect_d((struct o_10155d50_0 *)(&arg1->f_1d4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    *out_ecx = t52;
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (TargetMenu_compute_indirect_c((struct o_10155d40_0 *)(&arg1->f_1d4), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    *out_ecx = t55;
    *out_edx = t56;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (TargetMenu_compute_indirect_b((struct o_1006baf0_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_edx = t59;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (TargetMenu_compute_indirect_a((struct o_10038a80_1 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t62 = (TargetMenuSubF_do_InitTextRecordB((struct o_10155ea0_0 *)((struct o_1015a680_v148 *)edi), 1u, t60, t57, t54, t51, t48, t45, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    *((uintptr_t *)&g_10578788.f_14cc) = t62;
    return (struct o_1015a680_r *)(&g_10578788);
L_1015a9f3:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t3 = ((struct o_10155370_2 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        goto L_1015aa50;
    }
    ecx = t4;
    edx = t5;
    edi = (uintptr_t)t3;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (TargetMenu_GetDword8((struct o_1006baf0_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (TargetMenu_GetDword4((struct o_10039410_0 *)(&arg1->f_1d4), &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (TargetMenu_GetByte1((struct o_1003e640_0 *)(&arg1->f_1d4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (TargetMenu_GetByte0((struct o_100384b0_v27 *)(&arg1->f_1d4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    t17 = (TargetMenu_ConstructFields((struct o_10156970_0 *)((struct o_10155370_2 *)edi), t15, t12, t9, t6, 0u, 0u, 0u, (struct o_100e3070_v95 **)(&g_103d3c84), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *((uintptr_t *)&g_10578788.f_14cc) = t17;
    return (struct o_1015a680_r *)(&g_10578788);
L_1015aa50:;
    *((uintptr_t *)&g_10578788.f_14cc) = 0u;
L_1015aa57:;
    return (struct o_1015a680_r *)(&g_10578788);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_do_ResetState(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_do_ResetState((struct o_1015a680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
