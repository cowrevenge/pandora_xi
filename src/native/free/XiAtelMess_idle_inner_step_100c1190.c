/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c1190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelMess_idle_inner_step_100c1190.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_1008ab00.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_a_1008aab0.h"
#include "XiAtelMess_MesDecode_shared_step_1008aa60.h"
#include "XiAtelMess_MesDecode_shared_step_a_1008aa10.h"
#include "XiAtelMess_idle_inner_step_inner_step_1008abc0.h"
#include "XiAtelMess_idle_inner_step_inner_step_a_1008ab50.h"
#include "npc_compute_indirect_1008ab90.h"

uint32_t XiAtelMess_idle_inner_step(struct o_100c1190_0 *self, struct o_100c1190_1 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_100c1190_v22 *t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_100c1190_v22 *t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_100c1190_v22 *t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    struct o_100c1190_v22 *t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    struct o_100c1190_v22 *t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_100c1190_v22 *t50;
    uint32_t t51;
    uint32_t t52;
    struct o_100c1190_v22 *t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    struct o_100c1190_v22 *t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    struct o_100c1190_v22 *t64;
    uintptr_t t65;
    uint32_t t66;
    struct o_100c1190_v22 *t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    struct o_100c1190_v22 *t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_100c1190_v22 *t9;
    uint32_t zf;
    if (self->f_0 == 0)
    {
        goto L_100c11a1;
    }
    return 0u;
L_100c11a1:;
    self->f_4 = (struct o_100c1190_v22 *)arg1;
    self->f_0 = 1u;
    self->f_700 = (uintptr_t)(&arg1->p_621);
    self->f_704 = (uintptr_t)(&arg1->p_5);
    self->f_110 = (uint8_t)0u;
    self->f_6f0 = 0u;
    g_10480a94.f_0_4 = 0xffffffffu;
    g_10480a98 = 0xffffffffu;
    g_10480a9c = 0xffffffffu;
    g_10480aa0 = 0xffffffffu;
    self->f_c = 0u;
    eax = 0xc64u;
L_100c11f4:;
    t1 = (uintptr_t)(((unsigned char *)(self->f_4) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 3092 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t1;
    if (((int32_t)(((uint32_t)eax) + 4u)) < 3332)
    {
        eax = ((uint32_t)eax) + 4u;
        goto L_100c11f4;
    }
    eax = 0xc50u;
L_100c120f:;
    t2 = (uintptr_t)(((unsigned char *)(self->f_4) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self - 2912 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)t2;
    if (((int32_t)(((uint32_t)eax) + 4u)) < 3172)
    {
        eax = ((uint32_t)eax) + 4u;
        goto L_100c120f;
    }
    eax = (uintptr_t)(&self->a_50[45]);
    ecx = 3u;
L_100c1230:;
    *((struct o_100bdb80_v16 **)eax) = (struct o_100bdb80_v16 *)(((struct o_100bdb80_v16 **)eax) + (380));
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)(((struct o_100bdb80_v16 **)eax) + (1));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_100c1230;
    }
    self->f_10 = (uintptr_t)(&g_103d3c84);
    self->f_14 = (uintptr_t)(&g_103d3c84);
    if (g_10480af0.a_0[self->f_4->f_bfe] == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_100c1327;
    }
    eax = (uintptr_t)self->f_4;
    edx = g_10480af0.a_0[self->f_4->f_bfe];
    if (((struct o_10077950_v12 *)edx)->f_210 == 0u)
    {
        edx = edx + 0x7cu;
    }
    else
    {
        edx = edx + 0x214u;
    }
    self->f_10 = edx;
    t3 = ((struct o_100c1190_v22 *)eax)->f_bfe;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XiAtelMess_MesDecode_shared_step(t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (-(t4 != 0u)) + 1u;
    t6 = self->f_4;
    self->f_18 = t5;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[t6->f_bfe])->f_78 & 0xff000000u) != 0u)
    {
        eax = t6->f_bfe;
        ecx = g_10480af0.a_0[t6->f_bfe];
        edx = (uintptr_t)t6;
        goto L_100c12c8;
    }
    self->f_20 = 1u;
    self->f_28 = 1u;
    self->f_30 = 1u;
    self->f_48 = 0u;
L_100c13b6:;
    t38 = self->f_4->f_bfe;
    *out_edx = t38;
    {
        pnx_callee_eax = reg_eax;
        t39 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t38, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t40 = (*out_edx);
    self->f_38 = t39;
    t41 = self->f_4->f_bfe;
    t42 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t43 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t41, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    self->f_40 = t43;
    if (g_10480af0.a_0[self->f_4->f_c00] == 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_100c14bb;
    }
    eax = (uintptr_t)self->f_4;
    ecx = g_10480af0.a_0[self->f_4->f_c00];
    edx = self->f_4->f_c00;
    if (((struct o_10077950_v12 *)ecx)->f_210 == 0u)
    {
        ecx = ecx + 0x7cu;
    }
    else
    {
        ecx = ecx + 0x214u;
    }
    self->f_14 = ecx;
    t44 = ((struct o_100c1190_v22 *)eax)->f_c00;
    {
        pnx_callee_eax = reg_eax;
        t45 = (XiAtelMess_MesDecode_shared_step(t44, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t46 = (-(t45 != 0u)) + 1u;
    t47 = self->f_4;
    self->f_1c = t46;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[t47->f_c00])->f_78 & 0xff000000u) != 0u)
    {
        eax = t47->f_c00;
        ecx = g_10480af0.a_0[t47->f_c00];
        edx = (uintptr_t)t47;
        goto L_100c145c;
    }
    self->f_24 = 1u;
    self->f_2c = 1u;
    self->f_34 = 1u;
    self->f_4c = 0u;
L_100c154b:;
    t79 = self->f_4->f_c00;
    *out_edx = t79;
    {
        pnx_callee_eax = reg_eax;
        t80 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t79, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_edx);
    self->f_3c = t80;
    t82 = self->f_4->f_c00;
    t83 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t84 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t82, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    self->f_44 = t84;
    t85 = (~((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))])->f_124 >> 0x19u)) & 1u;
    self->f_6f4 = t85;
    if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
    {
        eax = t84;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_100c15b6;
    }
    eax = t84;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_100c15b2;
    }
    if (ecx != 3u)
    {
        cf = (uint32_t)ecx < 3u;
        zf = ecx == 3u;
        goto L_100c15b9;
    }
L_100c15b2:;
    ecx = 1u;
L_100c15bb:;
    switch ((uint32_t)ecx)
    {
        case 2:
            goto L_100c15c2;
        case 0:
            ;
        case 1:
            ;
        case 3:
            goto L_100c15e2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100c12c8:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (XiAtelMess_MesDecode_shared_step_a(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = self->f_4;
    self->f_20 = (uint32_t)(t7 != 0u);
    t10 = t9->f_bfe;
    t11 = npc_compute_indirect(t10);
    t12 = self->f_4;
    self->f_28 = (uint32_t)(t11 != 0u);
    t13 = t12->f_bfe;
    *out_edx = t13;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XiAtelMess_idle_inner_step_inner_step(t13, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    self->f_30 = (uint32_t)(t14 != 0u);
    t16 = self->f_4->f_bfe;
    t17 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t18 = (XiAtelMess_idle_inner_step_inner_step_a(t16, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t18;
L_100c13ac:;
    t37 = (-(((uint32_t)eax) != 0u)) + 2u;
    self->f_48 = t37;
    goto L_100c13b6;
L_100c1327:;
    self->f_10 = (uintptr_t)(&((struct o_100c1190_v22 *)eax)->p_1104);
    t19 = ((struct o_100c1190_v22 *)eax)->f_bfe;
    *out_ecx = t19;
    {
        pnx_callee_eax = reg_eax;
        t20 = (XiAtelMess_MesDecode_shared_step(t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (uint32_t)(*out_ecx);
    t22 = (-(t20 != 0u)) + 1u;
    t23 = self->f_4;
    self->f_18 = t22;
    t24 = t23->f_bfe;
    {
        pnx_callee_eax = reg_eax;
        t25 = (XiAtelMess_MesDecode_shared_step_a(t24, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t26 = self->f_4;
    self->f_20 = (uint32_t)(t25 != 0u);
    t27 = t26->f_bfe;
    *out_edx = t27;
    t28 = npc_compute_indirect(t27);
    t29 = (uint32_t)(*out_edx);
    self->f_28 = (uint32_t)(t28 != 0u);
    t30 = self->f_4->f_bfe;
    *out_ecx = t30;
    t31 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t32 = (XiAtelMess_idle_inner_step_inner_step(t30, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (uint32_t)(*out_ecx);
    t34 = self->f_4;
    self->f_30 = (uint32_t)(t32 != 0u);
    t35 = t34->f_bfe;
    {
        pnx_callee_eax = reg_eax;
        t36 = (XiAtelMess_idle_inner_step_inner_step_a(t35, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t36;
    goto L_100c13ac;
L_100c145c:;
    *out_ecx = ecx;
    {
        pnx_callee_eax = reg_eax;
        t48 = (XiAtelMess_MesDecode_shared_step_a(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = self->f_4;
    self->f_24 = (uint32_t)(t48 != 0u);
    t51 = t50->f_c00;
    t52 = npc_compute_indirect(t51);
    t53 = self->f_4;
    self->f_2c = (uint32_t)(t52 != 0u);
    t54 = t53->f_c00;
    *out_edx = t54;
    {
        pnx_callee_eax = reg_eax;
        t55 = (XiAtelMess_idle_inner_step_inner_step(t54, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t56 = (uint32_t)(*out_edx);
    self->f_34 = (uint32_t)(t55 != 0u);
    t57 = self->f_4->f_c00;
    t58 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t59 = (XiAtelMess_idle_inner_step_inner_step_a(t57, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t59;
L_100c1541:;
    t78 = (-(((uint32_t)eax) != 0u)) + 2u;
    self->f_4c = t78;
    goto L_100c154b;
L_100c14bb:;
    self->f_14 = (uintptr_t)(&((struct o_100c1190_v22 *)eax)->p_1204);
    t60 = ((struct o_100c1190_v22 *)eax)->f_c00;
    *out_ecx = t60;
    {
        pnx_callee_eax = reg_eax;
        t61 = (XiAtelMess_MesDecode_shared_step(t60, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t62 = (uint32_t)(*out_ecx);
    t63 = (-(t61 != 0u)) + 1u;
    t64 = self->f_4;
    self->f_1c = t63;
    t65 = t64->f_c00;
    {
        pnx_callee_eax = reg_eax;
        t66 = (XiAtelMess_MesDecode_shared_step_a(t65, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t67 = self->f_4;
    self->f_24 = (uint32_t)(t66 != 0u);
    t68 = t67->f_c00;
    *out_edx = t68;
    t69 = npc_compute_indirect(t68);
    t70 = (uint32_t)(*out_edx);
    self->f_2c = (uint32_t)(t69 != 0u);
    t71 = self->f_4->f_c00;
    *out_ecx = t71;
    t72 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = reg_eax;
        t73 = (XiAtelMess_idle_inner_step_inner_step(t71, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t74 = (uint32_t)(*out_ecx);
    t75 = self->f_4;
    self->f_34 = (uint32_t)(t73 != 0u);
    t76 = t75->f_c00;
    {
        pnx_callee_eax = reg_eax;
        t77 = (XiAtelMess_idle_inner_step_inner_step_a(t76, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t77;
    goto L_100c1541;
L_100c15b6:;
    cf = (uint32_t)ecx < 3u;
    zf = ecx == 3u;
L_100c15b9:;
    if (!cf && !zf)
    {
        goto L_100c15f1;
    }
    goto L_100c15bb;
L_100c15c2:;
    t88 = self->f_3c;
    t89 = self->f_38;
    self->f_6fc = t88;
    self->f_6f8 = t89;
    self->f_6ec = (uint8_t)0u;
    return 1u;
L_100c15e2:;
    t87 = self->f_40;
    self->f_6fc = eax;
    self->f_6f8 = t87;
L_100c15f1:;
    self->f_6ec = (uint8_t)0u;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_idle_inner_step(a0, a1, a2, a3, a4) XiAtelMess_idle_inner_step((struct o_100c1190_0 *)(uintptr_t)(a0), (struct o_100c1190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
