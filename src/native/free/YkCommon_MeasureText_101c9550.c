/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c9550 */
#define XI_TYPED
#include "YkCommon_MeasureText_101c9550.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkCommon_MeasureText(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9559;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c955d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c956b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c956d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9579;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c957d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9583;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9585;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c958e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9593;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c9598;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95a2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95a7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95b1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95c2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95ca;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95cf;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95d3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95e1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_101c95e9;
        default:
            break;
    }
    if (arg_0x4 != 0)
    {
        esi = arg_0x4;
        goto L_101c955d;
    }
E_101c9559:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_101c955d:;
E_101c955d:;
    *out_eax = in_eax;
    *out_ecx = self;
    t1 = (get_font_by_index(0u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_101c956d;
    }
    eax = t1;
E_101c956b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_101c956d:;
E_101c956d:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        edi = 0u;
        goto L_101c95e9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
    ebx = (uintptr_t)((uint8_t *)esi);
    edi = 0u;
L_101c9579:;
E_101c9579:;
    if (ebx == esi)
    {
    E_101c9583:;
        edx = 0u;
    }
    else
    {
    E_101c957d:;
        edx = (uint32_t)((int8_t)((uint8_t *)esi)[-1]);
    }
E_101c9585:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)ecx))) << 0);
    if (((uint8_t)ecx) != 0x85u)
    {
    E_101c958e:;
        if (((uint8_t)edx) != 0x85u)
        {
            goto L_101c95b1;
        }
    E_101c9593:;
        if (((uint8_t)ecx) != 0xdau)
        {
            goto L_101c95a2;
        }
    E_101c9598:;
        ecx = (*((struct o_n22394 **)eax))->a_0[95];
    L_101c95cf:;
    E_101c95cf:;
        if (ecx != 0)
        {
        E_101c95d3:;
            edi = (((uint32_t)edi + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ecx)->f_22))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)ecx)->f_20))) - 1u;
            ecx = (uint32_t)((int16_t)((struct o_10018d00_v90 *)ecx)->f_20);
        }
    }
L_101c95e1:;
E_101c95e1:;
    if (((struct o_10038520_v118 *)esi)->f_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10038520_v118 *)esi)->f_1;
        esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
        goto L_101c9579;
    }
L_101c95e9:;
E_101c95e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
L_101c95a2:;
E_101c95a2:;
    if (((uint8_t)ecx) != 0xc8u)
    {
        goto L_101c95b1;
    }
E_101c95a7:;
    ecx = (*((struct o_n22394 **)eax))->a_0[96];
    goto L_101c95cf;
L_101c95b1:;
E_101c95b1:;
    if (((int32_t)(((uint8_t)arg_0x4) - 0x20u)) < 0)
    {
        ecx = ((uint8_t)arg_0x4) - 0x20u;
        goto L_101c95e1;
    }
    ecx = ((uint8_t)arg_0x4) - 0x20u;
E_101c95c2:;
    if (((int32_t)ecx) > 139)
    {
        goto L_101c95e1;
    }
E_101c95ca:;
    ecx = (*((struct o_n22394 **)eax))->a_0[(int32_t)((uint32_t)ecx)];
    goto L_101c95cf;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_MeasureText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) YkCommon_MeasureText(((a0) == 0x101c9559u ? 1u : (a0) == 0x101c955du ? 2u : (a0) == 0x101c956bu ? 3u : (a0) == 0x101c956du ? 4u : (a0) == 0x101c9579u ? 5u : (a0) == 0x101c957du ? 6u : (a0) == 0x101c9583u ? 7u : (a0) == 0x101c9585u ? 8u : (a0) == 0x101c958eu ? 9u : (a0) == 0x101c9593u ? 10u : (a0) == 0x101c9598u ? 11u : (a0) == 0x101c95a2u ? 12u : (a0) == 0x101c95a7u ? 13u : (a0) == 0x101c95b1u ? 14u : (a0) == 0x101c95c2u ? 15u : (a0) == 0x101c95cau ? 16u : (a0) == 0x101c95cfu ? 17u : (a0) == 0x101c95d3u ? 18u : (a0) == 0x101c95e1u ? 19u : (a0) == 0x101c95e9u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
