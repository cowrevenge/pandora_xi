/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275470 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemPrintTotals_10275470.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"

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
uintptr_t sqMemPrintTotals(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10275470_v91 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027549b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754a4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754ab;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754bb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754c0;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754c6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754cf;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754d8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754e8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102754f4;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275506;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275510;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018d6e0_v70 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275520;
        default:
            break;
    }
    if ((uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192))) >= (uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192))))
    {
        eax = (uintptr_t)(&g_1099cef8.a_0[(int32_t)g_1099d1f8]);
        edx = *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
        ebx = 0u;
        ebp = 0u;
        esi = 0u;
        edi = 0u;
        loc_4 = 0u;
        goto L_102754d8;
    }
    ecx = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
    edx = *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)g_1099d1f8) * XI_BY(96, 192));
    ebx = 0u;
    ebp = 0u;
    esi = 0u;
    edi = 0u;
    loc_4 = 0u;
L_1027549b:;
E_1027549b:;
    *out_eax = (uintptr_t)(&((struct o_10275470_v91 *)ecx)->p_10);
    *out_ecx = (uintptr_t)((struct o_10275470_v91 *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqMem_ClassifyBlock((uintptr_t)(&((struct o_10275470_v91 *)ecx)->p_10), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_10275470_v91 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_102754a4:;
    if (eax != 0)
    {
    E_102754bb:;
        if (eax != 3u)
        {
        E_102754c0:;
            eax = ((struct o_1000d400_0 *)ecx)->f_4;
            ebx = ebx + 1u;
            esi = esi + ((struct o_1000d400_0 *)ecx)->f_4;
        }
    }
    else
    {
    E_102754ab:;
        eax = loc_4 + 1u;
        edi = edi + ((struct o_1000d400_0 *)ecx)->f_4;
        loc_4 = loc_4 + 1u;
    }
E_102754c6:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (SqMem_GetPayloadEnd((uintptr_t)((struct o_1018d6e0_v70 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    ebp = ebp + 0x10u;
E_102754cf:;
    if ((uint32_t)eax < (uint32_t)edx)
    {
        ecx = eax;
        goto L_1027549b;
    }
L_102754d8:;
E_102754d8:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = loc_4;
    *out_edx = edx;
    {
        l_1c.f_0 = edi;
        t6 = sq_debug_printf(-36, (uintptr_t)(&g_103b292c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b292c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102754e8:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_28.f_0 = esi;
        t9 = sq_debug_printf(-48, (uintptr_t)(&g_103b2908), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2908));
    }
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
E_102754f4:;
    *out_ebx = ebx + loc_4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = loc_4;
    {
        l_34.f_0 = ebp;
        t11 = sq_debug_printf(-60, (uintptr_t)(&g_103b28e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28e4));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = ebx + loc_4;
E_10275506:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_38.f_0 = (uintptr_t)(&g_103b28e4);
        t14 = sq_debug_printf(-64, (uintptr_t)(&g_103b28b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b28b4));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10275510:;
    t17 = (ebp + edi) + esi;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_44.f_0 = t17;
        t18 = sq_debug_printf(-76, (uintptr_t)(&g_103b2890), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2890));
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10275520:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_28
#undef l_34
#undef l_38
#undef l_4
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPrintTotals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) sqMemPrintTotals(((a0) == 0x1027549bu ? 1u : (a0) == 0x102754a4u ? 2u : (a0) == 0x102754abu ? 3u : (a0) == 0x102754bbu ? 4u : (a0) == 0x102754c0u ? 5u : (a0) == 0x102754c6u ? 6u : (a0) == 0x102754cfu ? 7u : (a0) == 0x102754d8u ? 8u : (a0) == 0x102754e8u ? 9u : (a0) == 0x102754f4u ? 10u : (a0) == 0x10275506u ? 11u : (a0) == 0x10275510u ? 12u : (a0) == 0x10275520u ? 13u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
