/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102adc30 */
#define XI_TYPED
#include "sqshCurvesGetFirstCV_102adc30.h"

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
uintptr_t sqshCurvesGetFirstCV(uint32_t pnx_entry, void *self, struct o_102adc30_2 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t esi;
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
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc3d;
        case 2:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc44;
        case 3:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc4c;
        case 4:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc51;
        case 5:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc57;
        case 6:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc5a;
        case 7:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc64;
        case 8:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc67;
        case 9:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc7b;
        case 10:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc8a;
        case 11:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adc92;
        case 12:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adca6;
        case 13:
            eax = (uintptr_t)((struct o_100031f0_4 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adcb5;
        case 14:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102adcba;
        default:
            break;
    }
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)self;
        goto L_102adc92;
    }
    eax = (uintptr_t)arg1->f_34;
E_102adc3d:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102adc92;
    }
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
E_102adc44:;
    if (((int32_t)arg2) < 0)
    {
        goto L_102adc67;
    }
E_102adc4c:;
    if (((int32_t)arg2) >= ((int32_t)arg1->f_44))
    {
        goto L_102adc67;
    }
E_102adc51:;
    if (((int32_t)arg2) <= 0)
    {
        edx = in_edx;
        goto L_102adcba;
    }
E_102adc57:;
    eax = 0u;
    ecx = (uintptr_t)arg1->f_48;
    esi = arg2;
L_102adc5a:;
E_102adc5a:;
    if (esi != 1u)
    {
        eax = (uint32_t)eax + (*((uint32_t *)ecx));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        esi = esi - 1u;
        goto L_102adc5a;
    }
    eax = (uint32_t)eax + (*((uint32_t *)ecx));
    edx = *((uint32_t *)ecx);
E_102adc64:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
L_102adc67:;
E_102adc67:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bef68);
        l_c.f_0 = 0x435u;
        sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_102adc7b:;
    t3 = arg1->f_44;
    *out_edx = edx;
    {
        l_1c.f_0 = arg2;
        l_18.f_0 = t3;
        sq_debug_printf(-36, (uintptr_t)(&g_103bf140), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf140));
    }
    t4 = (*out_edx);
    edx = t4;
E_102adc8a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_102adc92:;
E_102adc92:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bef68);
        l_c.f_0 = 0x432u;
        t5 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102adca6:;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bf12c);
        sq_debug_printf(-32, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t8 = (*out_edx);
    edx = t8;
E_102adcb5:;
L_102adcba:;
E_102adcba:;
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
#define sqshCurvesGetFirstCV(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqshCurvesGetFirstCV(((a0) == 0x102adc3du ? 1u : (a0) == 0x102adc44u ? 2u : (a0) == 0x102adc4cu ? 3u : (a0) == 0x102adc51u ? 4u : (a0) == 0x102adc57u ? 5u : (a0) == 0x102adc5au ? 6u : (a0) == 0x102adc64u ? 7u : (a0) == 0x102adc67u ? 8u : (a0) == 0x102adc7bu ? 9u : (a0) == 0x102adc8au ? 10u : (a0) == 0x102adc92u ? 11u : (a0) == 0x102adca6u ? 12u : (a0) == 0x102adcb5u ? 13u : (a0) == 0x102adcbau ? 14u : 0u), (void *)(uintptr_t)(a1), (struct o_102adc30_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
