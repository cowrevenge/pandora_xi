/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwOkMenu_OnDrawPrimitive_1023c1a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiString_c_str_1018d470.h"

uintptr_t CIwOkMenu_OnDrawPrimitive(struct o_1023c1a0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101245d0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101245d0_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1023c1a0_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10004f10_18 *t19;
    struct o_1023c1a0_0 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1023c1a0_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1023c1a0_0 *t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = 0x8fu;
    l_14.f_0 = 8u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 0x8fu, (*out_edx), 8u, 0x8fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_1023c1a0_0 *)(*out_ecx));
    t3 = (*out_edx);
    l_18.f_0 = 0x90u;
    l_1c.f_0 = 8u;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 0x90u, (*out_edx), 8u, 0x90u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_1023c1a0_0 *)(*out_ecx));
    t6 = (*out_edx);
    l_20.f_0 = 0x93u;
    l_24.f_0 = 8u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 0x93u, (*out_edx), 8u, 0x93u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_1023c1a0_0 *)(*out_ecx));
    t9 = (*out_edx);
    l_28.f_0 = 0x94u;
    l_2c.f_0 = 8u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 0x94u, (*out_edx), 8u, 0x94u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_1023c1a0_0 *)(*out_ecx));
    t12 = (*out_edx);
    l_30.f_0 = 0x95u;
    l_34.f_0 = 8u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 0x95u, (*out_edx), 8u, 0x95u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (uintptr_t)((struct o_1023c1a0_0 *)(*out_ecx));
    t15 = (*out_edx);
    l_38.f_0 = 5u;
    l_3c.f_0 = 0x1bu;
    *out_edx = t15;
    StringPageDestroyAll((void *)((struct o_1023c1a0_0 *)(*out_ecx)), 5u, (*out_edx), 0x1bu, 5u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = t16;
    (XI_AT(-20) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)(*(struct o_1022f8a0_12 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (struct o_10117020_2 *)(&l_8), (uintptr_t)(&l_8), (*out_edx), out_edx));
    t17 = 0u;
    t18 = (*out_edx);
    l_10.f_0 = (uintptr_t)(&l_8);
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(&l_8));
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    {
        pnx_callee_eax = reg_eax;
        t19 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_0[3].f_90_4), &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_14.f_0 = (uintptr_t)t19;
    *out_edx = t21;
    t22 = (XI_AT(-24) CIwLicenceMenu_OnDrawPrimitive_shared_step(t19, (struct o_1023c000_1 *)(&l_8), reg_eax));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwOkMenu_OnDrawPrimitive((struct o_1023c1a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
