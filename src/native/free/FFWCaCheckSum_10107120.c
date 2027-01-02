/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107120 */
#define XI_TYPED
#include "FFWCaCheckSum_10107120.h"

uintptr_t FFWCaCheckSum(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = in_edx;
            goto E_1010712b;
        case 2:
            edx = in_edx;
            *out_esi = l_4.f_0;
            goto E_1010713e;
        case 3:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10107143;
        case 4:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010714b;
        case 5:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010714f;
        case 6:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10107155;
        case 7:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10107157;
        case 8:
            eax = in_eax;
            edx = in_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10107161;
        case 9:
            eax = in_eax;
            edx = in_edx;
            goto E_1010716a;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            goto E_1010717c;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10107185;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10107188;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            goto E_1010718b;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            goto E_1010718f;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            goto E_10107193;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            goto E_10107195;
        default:
            break;
    }
    if (((uint16_t)arg3) > 0x12bu)
    {
        goto L_10107193;
    }
E_1010712b:;
    if (g_103669a4 == 0)
    {
        eax = (uintptr_t)(&g_103669a0);
    }
    else
    {
        edx = g_103669a4;
    E_1010713e:;
        eax = (uintptr_t)(&g_103669a0);
        esi = 0u;
    L_10107143:;
    E_10107143:;
        if (((uint16_t)arg1) == (*((uint16_t *)eax)))
        {
            goto L_10107161;
        }
        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint16_t *)eax));
    E_1010714b:;
        if (esi != 0)
        {
        E_1010714f:;
            if (((uint16_t)edx) == 1u)
            {
            E_10107155:;
                esi = eax;
            }
        }
    E_10107157:;
        if (((struct o_10107120_v50 *)eax)->f_c != 0)
        {
            edx = ((struct o_10107120_v50 *)eax)->f_c;
            eax = (uintptr_t)(&((struct o_10107120_v50 *)eax)->p_8);
            goto L_10107143;
        }
        eax = (uintptr_t)(&((struct o_10107120_v50 *)eax)->p_8);
    }
L_10107161:;
E_10107161:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_10107193;
    }
    eax = ((struct o_1000d400_0 *)eax)->f_4;
E_1010716a:;
    if (((struct o_10107120_v56 *)eax)->a_0[(uint16_t)arg3].f_0 == 0)
    {
        goto L_10107193;
    }
    ecx = (uintptr_t)(&((struct o_10107120_v56 *)eax)->a_0[(uint16_t)arg3]);
    eax = ((struct o_10107120_v56 *)eax)->a_0[(uint16_t)arg3].f_0;
E_1010717c:;
    if (arg2 == 0u)
    {
        goto L_10107195;
    }
E_10107185:;
    if (arg2 == 1u)
    {
        goto L_1010718f;
    }
E_10107188:;
    if (arg2 != 2u)
    {
        goto L_10107193;
    }
E_1010718b:;
    return ((struct o_10107120_v65 *)ecx)->f_4;
L_1010718f:;
E_1010718f:;
    return ((struct o_10107120_v66 *)ecx)->f_8;
L_10107193:;
E_10107193:;
    eax = 0u;
L_10107195:;
E_10107195:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaCheckSum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)FFWCaCheckSum(((a0) == 0x1010712bu ? 1u : (a0) == 0x1010713eu ? 2u : (a0) == 0x10107143u ? 3u : (a0) == 0x1010714bu ? 4u : (a0) == 0x1010714fu ? 5u : (a0) == 0x10107155u ? 6u : (a0) == 0x10107157u ? 7u : (a0) == 0x10107161u ? 8u : (a0) == 0x1010716au ? 9u : (a0) == 0x1010717cu ? 10u : (a0) == 0x10107185u ? 11u : (a0) == 0x10107188u ? 12u : (a0) == 0x1010718bu ? 13u : (a0) == 0x1010718fu ? 14u : (a0) == 0x10107193u ? 15u : (a0) == 0x10107195u ? 16u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
