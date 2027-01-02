/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238fd0 */
#define XI_TYPED
#include "CIwTownMenu_OnDrawPrimitive_10238fd0.h"
#include "BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace_1011d530.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CIwTownMenu_OnDrawPrimitive(struct o_10145bc0_0 *self, uintptr_t in_ebx, uint32_t in_ecx, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_n23279 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22194 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    uintptr_t l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_1022f8a0_v97 l_28;
    struct o_100016c0_v840 l_20;
    struct o_n23279 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_n22194 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10004f10_18 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10004f10_18 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10004f10_18 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    *(&l_20.f_4) = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t1 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t2 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    ((struct o_100bdbe0_2 *)&l_28.f_4)->f_0_2 = (uint16_t)((uint16_t)t1);
    l_34.f_0 = 4u;
    l_38 = (uint32_t)((uint32_t)t1 - (uint32_t)t2);
    l_18.f_0_4 = 0x1eu;
    l_14.f_0 = 0x29u;
    l_10.f_0 = 0x34u;
    l_20.f_0 = t2;
    t3 = self->a_0[0].f_14_4;
    l_28.f_0_2 = (uint16_t)((uint16_t)t2);
    l_c.f_0_4 = 0x1du;
    t4 = l_18.a_0_4[(int32_t)((uint32_t)t3)];
    l_3c.f_0 = t4;
    l_40.f_0 = 8u;
    l_8.f_0 = 0x28u;
    l_4.f_0 = 0x33u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_28.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_28.f_4 + 2)) = (uint16_t)0u;
    *out_eax = t3;
    *out_ecx = t4;
    *out_edx = in_edx;
    t5 = ((struct o_10004f10_18 *)StringPageDestroyAll((void *)(*out_ecx), t4, (*out_edx), 8u, t4, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_3c.f_0 = (uintptr_t)t5;
    t8 = (XI_AT(-64) BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace(t6, l_38, reg_ebp, reg_ebx, reg_edi, (*out_edx), (uint32_t)reg_esi, (uintptr_t)t5, 4u, 4u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_34.f_0 = 0u;
    t9 = (((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_20.f_4 + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_20.f_0 + 2)))))) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_20.f_4 + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_20.f_0 + 2))))))) >> 0x1fu));
    l_38 = (uintptr_t)(&l_28);
    t10 = self->a_0[0].f_14_4;
    ((struct o_10008020_v122 *)((unsigned char *)&l_28.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)(((int32_t)t9) >> 1u)) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)t8)) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)t8))) >> 0x1fu)))) >> 1u))) - 0x18u));
    *((uint16_t *)((unsigned char *)&l_28.f_4 + 2)) = (uint16_t)((uint16_t)(((struct o_10008020_v122 *)((unsigned char *)&l_28.f_0_4 + 2))->f_0_4 + 0x10u));
    t11 = l_c.a_0_4[(int32_t)((uint32_t)t10)];
    l_3c.f_0 = t11;
    l_40.f_0 = 8u;
    *out_eax = t11;
    *out_ecx = (uintptr_t)(&l_28);
    *out_edx = t10;
    t12 = ((struct o_10004f10_18 *)StringPageDestroyAll((void *)(*out_ecx), t11, (*out_edx), 8u, t11, &pnx_callee_eax, out_ecx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_3c.f_0 = (uintptr_t)t12;
    (XI_AT(-64) CIwHnListNew_OnDrawPrimitive_shared_step(t12, (uintptr_t)(&l_28), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx));
    l_34.f_0 = 4u;
    l_38 = (uintptr_t)(&l_20);
    t15 = l_18.a_0_4[(int32_t)((uint32_t)self->a_0[0].f_14_4)];
    l_3c.f_0 = t15;
    l_40.f_0 = 8u;
    *out_eax = t15;
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = self->a_0[0].f_14_4;
    t16 = self->a_0[0].f_14_4;
    t17 = ((struct o_10004f10_18 *)StringPageDestroyAll((void *)(*out_ecx), t15, (*out_edx), 8u, t15, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_3c.f_0 = (uintptr_t)t17;
    *out_edx = t19;
    t20 = (XI_AT(-64) CIwHnListNew_OnDrawPrimitive_shared_step(t17, (uintptr_t)(&l_20), 4u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTownMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) CIwTownMenu_OnDrawPrimitive((struct o_10145bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
