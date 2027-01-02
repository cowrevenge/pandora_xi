/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwWarnMenu_OnDrawPrimitive_1023c300.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CIwWarnMenu_OnDrawPrimitive(struct o_1023c300_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-100)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_1023c040_0 *)(uintptr_t)(xi_my + (-68)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23280 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_1022f8a0_v97 l_64;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_1023c040_0 l_44;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_n23280 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1023c300_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1023c300_0 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1023c300_0 *t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1023c300_0 *t2;
    struct o_1023c300_0 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    struct o_1022f8a0_12 *t28;
    struct o_1023c300_v97 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    struct o_1023c300_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1023c300_0 *t8;
    uintptr_t t9;
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    l_74.f_0 = 0x99u;
    l_78.f_0 = 8u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x99u, (*out_edx), 8u, 0x99u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_1023c300_0 *)(*out_ecx));
    t3 = (*out_edx);
    l_7c.f_0 = 0x9au;
    l_80.f_0 = 8u;
    l_5c.f_0 = t1;
    l_58.f_0 = 0u;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9au, (*out_edx), 8u, 0x9au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_1023c300_0 *)(*out_ecx));
    t6 = (*out_edx);
    l_84.f_0 = 2u;
    l_88.f_0 = 0x1bu;
    l_54.f_0 = t4;
    l_50.f_0 = 0u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 2u, (*out_edx), 0x1bu, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_1023c300_0 *)(*out_ecx));
    t9 = (*out_edx);
    l_8c.f_0 = 3u;
    l_90.f_0 = 0x1bu;
    l_3c.f_0 = t7;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 3u, (*out_edx), 0x1bu, 3u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_1023c300_0 *)(*out_ecx));
    t12 = (*out_edx);
    l_94.f_0 = 0x9bu;
    l_98.f_0 = 8u;
    l_38.f_0 = t10;
    l_34.f_0 = 0u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9bu, (*out_edx), 8u, 0x9bu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((struct o_1023c300_0 *)(*out_ecx));
    t15 = (*out_edx);
    l_9c.f_0 = 0x9cu;
    l_a0.f_0 = 8u;
    l_4c.f_0 = t13;
    l_48.f_0 = 0u;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9cu, (*out_edx), 8u, 0x9cu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((struct o_1023c300_0 *)(*out_ecx));
    t18 = (*out_edx);
    l_a4.f_0 = 0x9du;
    l_a8.f_0 = 8u;
    l_30.f_0 = t16;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9du, (*out_edx), 8u, 0x9du, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((struct o_1023c300_0 *)(*out_ecx));
    t21 = (*out_edx);
    l_ac.f_0 = 0x9eu;
    l_b0.f_0 = 8u;
    l_2c.f_0 = t19;
    l_28.f_0 = 0u;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9eu, (*out_edx), 8u, 0x9eu, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (uintptr_t)((struct o_1023c300_0 *)(*out_ecx));
    t24 = (*out_edx);
    l_24.f_0 = t22;
    l_74.f_0 = 0x9fu;
    l_78.f_0 = 8u;
    t25 = StringPageDestroyAll((void *)((struct o_1023c300_0 *)(*out_ecx)), 0x9fu, (*out_edx), 8u, 0x9fu, &pnx_callee_eax, out_ecx, out_edx);
    l_20.f_0 = t25;
    l_18.f_0 = (uintptr_t)(&l_5c);
    l_14.f_0 = (uintptr_t)(&l_54);
    l_c.f_0 = (uintptr_t)(&l_4c);
    l_8.f_0 = (uintptr_t)(&l_30);
    l_10.f_0 = (uintptr_t)(&l_3c);
    l_4.f_0 = (uintptr_t)(&l_24);
    l_44.f_0 = (uintptr_t)(&self->p_20);
    l_74.f_0 = (uintptr_t)(&l_64);
    l_1c.f_0 = 0u;
    t26 = self->f_14;
    t27 = self->f_18;
    t28 = self->f_8;
    t29 = (struct o_1023c300_v97 *)(*(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)(self->f_14)) * XI_BY(4, 8) + ((int32_t)(self->f_18)) * XI_BY(4, 8)));
    l_64.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_64.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_64.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_64.f_4 + 2)) = (uint16_t)0u;
    *((uintptr_t *)&l_44.p_4) = 0u;
    *out_edx = (uintptr_t)(&l_64);
    (XI_AT(-120) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)t28, (struct o_10117020_2 *)(&l_64), t26 + t27, (*out_edx), out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_74.f_0 = (uintptr_t)(&l_64);
    *out_eax = (uintptr_t)(&l_64);
    *out_edx = t31;
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(&l_64));
    t32 = 0u;
    t33 = (*out_edx);
    l_78.f_0 = (uintptr_t)(&l_64);
    l_7c.f_0 = (uintptr_t)t29;
    *out_ecx = (uintptr_t)(&l_64);
    ((XI_AT(-128) IwMenu_DrawMessageText((struct o_1023c040_0 *)t29, (struct o_1023c040_1 *)(&l_64), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t34 = (*out_ecx);
    *((uint16_t *)((unsigned char *)&l_64.f_0_4 + 2)) = (uint16_t)((uint16_t)((*((uint16_t *)((unsigned char *)&l_64.f_0_4 + 2))) + 0x30u));
    l_80.f_0 = (uintptr_t)(&l_64);
    l_84.f_0 = (uintptr_t)(&l_44);
    *out_eax = (uintptr_t)(&l_44);
    *out_edx = (uintptr_t)(&l_64);
    t35 = ((XI_AT(-136) IwMenu_DrawMessageText(&l_44, (struct o_1023c040_1 *)(&l_64), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t36 = (*out_edx);
    *out_edx = t36;
    return t35;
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
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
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
#undef l_ac
#undef l_b0
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwWarnMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwWarnMenu_OnDrawPrimitive((struct o_1023c300_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
