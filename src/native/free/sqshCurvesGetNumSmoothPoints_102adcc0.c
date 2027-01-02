/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102adcc0 */
#define XI_TYPED
#include "sqshCurvesGetNumSmoothPoints_102adcc0.h"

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
uint32_t sqshCurvesGetNumSmoothPoints(uint32_t pnx_entry, void *self, struct o_102adcc0_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adccd;
        case 2:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adcd4;
        case 3:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adcdc;
        case 4:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adce1;
        case 5:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adcf7;
        case 6:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102add0b;
        case 7:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102add1a;
        case 8:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102add22;
        case 9:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102add36;
        case 10:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102add45;
        default:
            break;
    }
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)self;
        goto L_102add22;
    }
    eax = (uintptr_t)arg1->f_34;
E_102adccd:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102add22;
    }
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
E_102adcd4:;
    if (((int32_t)arg2) < 0)
    {
        goto L_102adcf7;
    }
E_102adcdc:;
    if (((int32_t)arg2) >= ((int32_t)arg1->f_44))
    {
        goto L_102adcf7;
    }
E_102adce1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (arg1->f_48[(int32_t)arg2] - 3u) * (arg3 + 2u);
L_102adcf7:;
E_102adcf7:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bef68);
        l_c.f_0 = 0x44du;
        t1 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
E_102add0b:;
    t3 = arg1->f_44;
    *out_edx = t3;
    {
        l_1c.f_0 = arg2;
        l_18.f_0 = t3;
        sq_debug_printf(-36, (uintptr_t)(&g_103bf140), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf140));
    }
    t4 = (*out_edx);
    edx = t4;
E_102add1a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_102add22:;
E_102add22:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bef68);
        l_c.f_0 = 0x44au;
        t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102add36:;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bf160);
        sq_debug_printf(-32, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t8 = (*out_edx);
    edx = t8;
E_102add45:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesGetNumSmoothPoints(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqshCurvesGetNumSmoothPoints(((a0) == 0x102adccdu ? 1u : (a0) == 0x102adcd4u ? 2u : (a0) == 0x102adcdcu ? 3u : (a0) == 0x102adce1u ? 4u : (a0) == 0x102adcf7u ? 5u : (a0) == 0x102add0bu ? 6u : (a0) == 0x102add1au ? 7u : (a0) == 0x102add22u ? 8u : (a0) == 0x102add36u ? 9u : (a0) == 0x102add45u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_102adcc0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
