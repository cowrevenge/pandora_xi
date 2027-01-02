/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029cc00 */
#define XI_TYPED
#include "sqSQORead_1029cc00.h"
#include "sqIOReadItems_10292420.h"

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
uintptr_t sqSQORead(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-8)))
#define l_7 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-7)))
#define l_6 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct x_menu_conf1 l_8;
    struct x_YmMcb l_7;
    struct x_YmMcb l_6;
    struct x_YmMcb l_5;
    uint8_t l_4;
#endif
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    void *t9;
    uint32_t zf;
    l_c.f_0 = in_esi;
    l_10.f_0 = arg1;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-32) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_8), 1u, 1u, edi, edx, esi, out_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 1u)
    {
        eax = t1;
        edx = t3;
        goto L_1029cc44;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    l_10.f_0 = 0x3bu;
    l_14.f_0 = (uintptr_t)(&g_103bc7fc);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bc7e8);
    t7 = sq_debug_printf(-32, (uintptr_t)(&g_103bc7e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    return (uint32_t)t7 & 0xffffff00u;
L_1029cc44:;
    l_10.f_0 = arg1;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_7);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_7);
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-32) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_7), 1u, 1u, edi, edx, esi, out_eax, out_ecx, out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    if (t8 == 1u)
    {
        eax = t8;
        ecx = (uintptr_t)t9;
        goto L_1029cc80;
    }
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    l_10.f_0 = 0x3cu;
    l_14.f_0 = (uintptr_t)(&g_103bc7fc);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bc7e8);
    t14 = sq_debug_printf(-32, (uintptr_t)(&g_103bc7e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    *out_esi = l_c.f_0;
    return (uint32_t)t14 & 0xffffff00u;
L_1029cc80:;
    l_10.f_0 = arg1;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_6);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&l_6);
    t15 = (uint32_t)(XI_AT(-32) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_6), 1u, 1u, edi, edx, esi, out_eax, out_ecx, out_edx));
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    if (t15 == 1u)
    {
        ecx = (uintptr_t)t16;
        edx = t17;
        goto L_1029ccbc;
    }
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
    l_10.f_0 = 0x3du;
    l_14.f_0 = (uintptr_t)(&g_103bc7fc);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bc7e8);
    t21 = sq_debug_printf(-32, (uintptr_t)(&g_103bc7e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    *out_esi = l_c.f_0;
    return (uint32_t)t21 & 0xffffff00u;
L_1029ccbc:;
    l_10.f_0 = arg1;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_5);
    *out_eax = (uintptr_t)(&l_5);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t22 = (uint32_t)(XI_AT(-32) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_5), 1u, 1u, edi, edx, esi, out_eax, out_ecx, out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 == 1u)
    {
        goto L_1029ccf8;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    l_10.f_0 = 0x3eu;
    l_14.f_0 = (uintptr_t)(&g_103bc7fc);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_1c.f_0 = (uintptr_t)(&g_103bc7e8);
    t28 = sq_debug_printf(-32, (uintptr_t)(&g_103bc7e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc7e8));
    *out_esi = l_c.f_0;
    return (uint32_t)t28 & 0xffffff00u;
L_1029ccf8:;
    l_10.f_0 = in_edi;
    l_4 = (uint8_t)0u;
    esi = (uintptr_t)(&l_8);
    edi = (uintptr_t)(&g_103b467c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1029cd2d;
    }
    t29 = l_c.f_0;
    *((uint32_t *)arg2) = 2u;
    *out_esi = t29;
    return ((uint32_t)arg2 & 0xffffff00u) | (((int32_t)(*((uint32_t *)arg2))) > 0);
L_1029cd2d:;
    esi = (uintptr_t)(&l_8);
    edi = (uintptr_t)(&g_103b4674);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    *((uint32_t *)arg2) = zf;
    *out_esi = l_c.f_0;
    return ((uint32_t)arg2 & 0xffffff00u) | (((int32_t)zf) > 0);
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_5
#undef l_6
#undef l_7
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqSQORead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) sqSQORead((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
