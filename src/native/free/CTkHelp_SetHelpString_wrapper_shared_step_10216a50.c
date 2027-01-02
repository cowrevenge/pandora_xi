/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "StringPageDestroyAll_10152f20.h"

struct o_100873b0_v102 *CTkHelp_SetHelpString_wrapper_shared_step(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_n23261 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_n23261 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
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
    uintptr_t t6;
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
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t8;
    uintptr_t t9;
    l_6c.f_0 = 0xc3u;
    l_70.f_0 = 9u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0xc3u, (*out_edx), 9u, 0xc3u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_74.f_0 = 0xc4u;
    l_78.f_0 = 9u;
    l_68.f_0 = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)(*out_ecx), 0xc4u, (*out_edx), 9u, 0xc4u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_7c.f_0 = 0xc5u;
    l_80.f_0 = 9u;
    l_64.f_0 = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)(*out_ecx), 0xc5u, (*out_edx), 9u, 0xc5u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_84.f_0 = 0xc6u;
    l_88.f_0 = 9u;
    l_60.f_0 = t7;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)(*out_ecx), 0xc6u, (*out_edx), 9u, 0xc6u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_8c.f_0 = 0xc7u;
    l_90.f_0 = 9u;
    l_5c.f_0 = t10;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)(*out_ecx), 0xc7u, (*out_edx), 9u, 0xc7u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_94.f_0 = 0xc8u;
    l_98.f_0 = 9u;
    l_58.f_0 = t13;
    *out_ecx = t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)(*out_ecx), 0xc8u, (*out_edx), 9u, 0xc8u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_9c.f_0 = 0xc9u;
    l_a0.f_0 = 9u;
    l_54.f_0 = t16;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll((void *)(*out_ecx), 0xc9u, (*out_edx), 9u, 0xc9u, &pnx_callee_eax, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_a4.f_0 = 0xcau;
    l_a8.f_0 = 9u;
    l_50.f_0 = t19;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0xcau, (*out_edx), 9u, 0xcau, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_4c.f_0 = t22;
    l_6c.f_0 = 0xcbu;
    l_70.f_0 = 9u;
    *out_ecx = t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll((void *)(*out_ecx), 0xcbu, (*out_edx), 9u, 0xcbu, &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_74.f_0 = 0xccu;
    l_78.f_0 = 9u;
    l_48.f_0 = t25;
    *out_ecx = t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll((void *)(*out_ecx), 0xccu, (*out_edx), 9u, 0xccu, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    l_7c.f_0 = 0xcdu;
    l_80.f_0 = 9u;
    l_44.f_0 = t28;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)(*out_ecx), 0xcdu, (*out_edx), 9u, 0xcdu, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_84.f_0 = 0xceu;
    l_88.f_0 = 9u;
    l_40.f_0 = t31;
    *out_ecx = t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll((void *)(*out_ecx), 0xceu, (*out_edx), 9u, 0xceu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    l_8c.f_0 = 0xcfu;
    l_90.f_0 = 9u;
    l_3c.f_0 = t34;
    *out_ecx = t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll((void *)(*out_ecx), 0xcfu, (*out_edx), 9u, 0xcfu, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_94.f_0 = 0xd0u;
    l_98.f_0 = 9u;
    l_38.f_0 = t37;
    *out_ecx = t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll((void *)(*out_ecx), 0xd0u, (*out_edx), 9u, 0xd0u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_9c.f_0 = 0xd1u;
    l_a0.f_0 = 9u;
    l_34.f_0 = t40;
    *out_ecx = t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll((void *)(*out_ecx), 0xd1u, (*out_edx), 9u, 0xd1u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_a4.f_0 = 0x12bu;
    l_a8.f_0 = 9u;
    l_30.f_0 = t43;
    *out_ecx = t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll((void *)(*out_ecx), 0x12bu, (*out_edx), 9u, 0x12bu, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_2c.f_0 = t46;
    l_6c.f_0 = 0xd5u;
    l_70.f_0 = 9u;
    *out_ecx = t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll((void *)(*out_ecx), 0xd5u, (*out_edx), 9u, 0xd5u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    l_74.f_0 = 0xd6u;
    l_78.f_0 = 9u;
    l_28.f_0 = t49;
    *out_ecx = t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll((void *)(*out_ecx), 0xd6u, (*out_edx), 9u, 0xd6u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    l_7c.f_0 = 0xd8u;
    l_80.f_0 = 9u;
    l_24.f_0 = t52;
    *out_ecx = t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll((void *)(*out_ecx), 0xd8u, (*out_edx), 9u, 0xd8u, &pnx_callee_eax, out_ecx, out_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    l_84.f_0 = 0xd7u;
    l_88.f_0 = 9u;
    l_20.f_0 = t55;
    *out_ecx = t56;
    *out_edx = t57;
    t58 = StringPageDestroyAll((void *)(*out_ecx), 0xd7u, (*out_edx), 9u, 0xd7u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_8c.f_0 = 0xd9u;
    l_90.f_0 = 9u;
    l_1c.f_0 = t58;
    *out_ecx = t59;
    *out_edx = t60;
    t61 = StringPageDestroyAll((void *)(*out_ecx), 0xd9u, (*out_edx), 9u, 0xd9u, &pnx_callee_eax, out_ecx, out_edx);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    l_94.f_0 = 0xdau;
    l_98.f_0 = 9u;
    l_18.f_0 = t61;
    *out_ecx = t62;
    *out_edx = t63;
    t64 = StringPageDestroyAll((void *)(*out_ecx), 0xdau, (*out_edx), 9u, 0xdau, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    l_9c.f_0 = 0xdbu;
    l_a0.f_0 = 9u;
    l_14.f_0 = t64;
    *out_ecx = t65;
    *out_edx = t66;
    t67 = StringPageDestroyAll((void *)(*out_ecx), 0xdbu, (*out_edx), 9u, 0xdbu, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    l_a4.f_0 = 0xdcu;
    l_a8.f_0 = 9u;
    l_10.f_0 = t67;
    *out_ecx = t68;
    *out_edx = t69;
    t70 = StringPageDestroyAll((void *)(*out_ecx), 0xdcu, (*out_edx), 9u, 0xdcu, &pnx_callee_eax, out_ecx, out_edx);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    l_c.f_0 = t70;
    l_6c.f_0 = 0x12cu;
    l_70.f_0 = 9u;
    *out_ecx = t71;
    *out_edx = t72;
    t73 = StringPageDestroyAll((void *)(*out_ecx), 0x12cu, (*out_edx), 9u, 0x12cu, &pnx_callee_eax, out_ecx, out_edx);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    l_74.f_0 = 0xddu;
    l_78.f_0 = 9u;
    l_8.f_0 = t73;
    t76 = StringPageDestroyAll((void *)(*out_ecx), 0xddu, (*out_edx), 9u, 0xddu, &pnx_callee_eax, out_ecx, out_edx);
    l_4.f_0 = t76;
    return (struct o_100873b0_v102 *)(*(uintptr_t *)((unsigned char *)&l_68 + ((int32_t)((uint32_t)arg1)) * XI_BY(4, 8)));
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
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
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_SetHelpString_wrapper_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
