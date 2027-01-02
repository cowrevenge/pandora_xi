/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1c50 */
#define XI_TYPED
#include "atrac3_enc_gain_points_count_102d1c50.h"

uintptr_t atrac3_enc_gain_points_count(uint32_t pnx_entry, struct o_102d1c50_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ecx, uint32_t in_edi, struct o_10001520_v178 *in_esi, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            goto E_102d1c59;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            goto E_102d1c5f;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            goto E_102d1c65;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1c79;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1c7f;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1c8c;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1c99;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1c9d;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1ca0;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1ca3;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1cae;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1cb5;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102d1cbc;
        default:
            break;
    }
    eax = 1u;
L_102d1c59:;
E_102d1c59:;
    if (arg1->a_0[(int32_t)((uint32_t)eax)] != 0u)
    {
        goto L_102d1c65;
    }
E_102d1c5f:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102d1c59;
    }
    eax = (uint32_t)eax + 1u;
L_102d1c65:;
E_102d1c65:;
    if (((int32_t)((uint32_t)eax + arg1->a_0[4])) < ((int32_t)g_10344dcc[(int32_t)((uint32_t)arg2)]))
    {
        goto L_102d1c7f;
    }
E_102d1c79:;
    return 0xffffffffu;
L_102d1c7f:;
E_102d1c7f:;
    ecx = 0u;
    esi = (uintptr_t)(&arg1->a_0[(int32_t)((uint32_t)eax)]);
    edi = 4u - (uint32_t)eax;
L_102d1c8c:;
E_102d1c8c:;
    arg1->a_0[(int32_t)((uint32_t)ecx)] = *((uint32_t *)esi);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)edi))
    {
        ecx = (uint32_t)ecx + 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_102d1c8c;
    }
    ecx = (uint32_t)ecx + 1u;
E_102d1c99:;
    if (ecx == 1u)
    {
        goto L_102d1cae;
    }
    ecx = (uint32_t)ecx - 1u;
E_102d1c9d:;
    if (ecx == 1u)
    {
        goto L_102d1cb5;
    }
    ecx = (uint32_t)ecx - 1u;
E_102d1ca0:;
    if (ecx == 1u)
    {
        goto L_102d1cbc;
    }
E_102d1ca3:;
    t1 = (uint32_t)eax + arg1->a_0[4];
    arg1->a_0[4] = t1;
    return eax;
L_102d1cae:;
E_102d1cae:;
    arg1->a_0[1] = 0u;
L_102d1cb5:;
E_102d1cb5:;
    arg1->a_0[2] = 0u;
L_102d1cbc:;
E_102d1cbc:;
    t2 = arg1->a_0[4];
    arg1->a_0[3] = 0u;
    arg1->a_0[4] = (uint32_t)((uint32_t)eax + t2);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_gain_points_count(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)atrac3_enc_gain_points_count(((a0) == 0x102d1c59u ? 1u : (a0) == 0x102d1c5fu ? 2u : (a0) == 0x102d1c65u ? 3u : (a0) == 0x102d1c79u ? 4u : (a0) == 0x102d1c7fu ? 5u : (a0) == 0x102d1c8cu ? 6u : (a0) == 0x102d1c99u ? 7u : (a0) == 0x102d1c9du ? 8u : (a0) == 0x102d1ca0u ? 9u : (a0) == 0x102d1ca3u ? 10u : (a0) == 0x102d1caeu ? 11u : (a0) == 0x102d1cb5u ? 12u : (a0) == 0x102d1cbcu ? 13u : 0u), (struct o_102d1c50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10001520_v178 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
