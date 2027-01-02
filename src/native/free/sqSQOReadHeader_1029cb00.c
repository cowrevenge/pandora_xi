/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029cb00 */
#define XI_TYPED
#include "sqSQOReadHeader_1029cb00.h"
#include "sqIOReadItems_10292420.h"
#include "sqSQORead_1029cc00.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqSQOReadHeader(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10129e80_v6 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10129e80_v6 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    g_109f8269 = (uint8_t)0u;
    if (arg1 != 0)
    {
        goto L_1029cb16;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_1029cb16:;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) sqSQORead(((void *)(*out_ecx)), arg1, (uintptr_t)(&arg_at_4), 0u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = (uintptr_t)t2;
        goto L_1029cb53;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    l_c.f_0 = 0x96u;
    l_10.f_0 = (uintptr_t)(&g_103bc7fc);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc7fc);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_edx);
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&g_103b4684);
    {
        l_18.f_0 = arg1;
        t6 = sq_debug_printf(-32, (uintptr_t)(&g_103b4684), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4684));
    }
    *out_esi = l_8.f_0;
    return (uint32_t)t6 & 0xffffff00u;
L_1029cb53:;
    l_c.f_0 = arg1;
    l_10.f_0 = 1u;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&l_4);
    g_109f826a = (uint8_t)((uint8_t)((arg1 != 2u) - 1u));
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uint8_t)((arg1 != 2u) - 1u);
    t7 = (XI_AT(-28) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_4), 4u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        edx = t9;
        goto L_1029cba8;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    l_c.f_0 = 0x9fu;
    l_10.f_0 = (uintptr_t)(&g_103bc7fc);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc7fc);
        t10 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_103bc7e8);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        t13 = sq_debug_printf(-28, (uintptr_t)(&g_103bc7e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    }
    *out_esi = l_8.f_0;
    return (uint32_t)t13 & 0xffffff00u;
L_1029cba8:;
    l_c.f_0 = arg1;
    l_10.f_0 = 1u;
    l_14.f_0 = 4u;
    l_18.f_0 = arg2;
    *out_ecx = arg2;
    *out_edx = edx;
    t14 = (XI_AT(-28) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)arg1, arg2, 4u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 1u)
    {
        eax = t14;
        edx = t16;
        goto L_1029cbe5;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    l_c.f_0 = 0xa0u;
    l_10.f_0 = (uintptr_t)(&g_103bc7fc);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bc7fc);
        t17 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_103bc7e8);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        t20 = sq_debug_printf(-28, (uintptr_t)(&g_103bc7e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    }
    *out_esi = l_8.f_0;
    return (uint32_t)t20 & 0xffffff00u;
L_1029cbe5:;
    t21 = l_8.f_0;
    g_109f8269 = (uint8_t)(l_4.f_0_1 & 1u);
    *out_esi = t21;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef sq_debug_printf
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqSQOReadHeader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) sqSQOReadHeader((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
