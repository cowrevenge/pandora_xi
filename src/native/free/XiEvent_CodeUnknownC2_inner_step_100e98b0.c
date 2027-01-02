/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e98b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_CodeUnknownC2_inner_step_100e98b0.h"

uintptr_t XiEvent_CodeUnknownC2_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e98b9;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e98c3;
        case 3:
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e98d1;
        case 4:
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e98d5;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e98f8;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e9900;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            esi = in_esi;
            *out_esi = l_4.f_0;
            goto E_100e990d;
        default:
            break;
    }
    if (arg1 != 0u)
    {
        esi = arg1;
        goto L_100e98c3;
    }
E_100e98b9:;
    if (g_104dfd98 == 0)
    {
        goto L_100e990d;
    }
    esi = g_104dfd98;
L_100e98c3:;
E_100e98c3:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_100e990d;
    }
    edx = (uint32_t)esi + 0x57d8u;
E_100e98d1:;
    if (((uint8_t)arg2) >= 0x14u)
    {
        goto L_100e990d;
    }
E_100e98d5:;
    if ((*(uintptr_t *)((unsigned char *)((struct o_100e98b0_v31 *)edx) + 20 + (((struct o_100e98b0_v31 *)edx)->a_3d5c[(uint8_t)arg2]) * XI_BY(112, 116))) == 0)
    {
        goto L_100e990d;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_100e98b0_v31 *)edx) + (((struct o_100e98b0_v31 *)edx)->a_3d5c[(uint8_t)arg2]) * XI_BY(112, 116)));
    ecx = *(uintptr_t *)((unsigned char *)((struct o_100e98b0_v31 *)edx) + 20 + (((struct o_100e98b0_v31 *)edx)->a_3d5c[(uint8_t)arg2]) * XI_BY(112, 116));
E_100e98f8:;
    if (((struct o_100e98b0_v40 *)esi)->f_3c390 == ecx)
    {
        goto L_100e990d;
    }
E_100e9900:;
    return (-(((struct o_10062900_v343 *)eax)->f_1a != 0u)) & (uint32_t)ecx;
L_100e990d:;
E_100e990d:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeUnknownC2_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiEvent_CodeUnknownC2_inner_step(((a0) == 0x100e98b9u ? 1u : (a0) == 0x100e98c3u ? 2u : (a0) == 0x100e98d1u ? 3u : (a0) == 0x100e98d5u ? 4u : (a0) == 0x100e98f8u ? 5u : (a0) == 0x100e9900u ? 6u : (a0) == 0x100e990du ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
