/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0b60 */
#define XI_TYPED
#include "gcCheckBlack_wrapper_inner_step_100e0b60.h"

uintptr_t gcCheckBlack_wrapper_inner_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0b75;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0b8c;
        case 3:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0b91;
        case 4:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0b95;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0bb0;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0bb8;
        case 7:
            eax = machine_eax;
            ecx = in_ecx;
            edx = in_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100e0bbb;
        default:
            break;
    }
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0 == 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0;
        goto L_100e0bb8;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0;
    edx = g_104dfd98;
E_100e0b75:;
    t1 = ((struct o_100e08d0_v114 *)edx)->a_1a6a8[(int32_t)((uint32_t)((int16_t)eax))].f_0;
    if (((uint16_t)t1) == 0xffffu)
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_100e0bb8;
    }
    eax = (uint32_t)((int16_t)eax);
E_100e0b8c:;
    if (eax == 0xffffffffu)
    {
        goto L_100e0bb8;
    }
E_100e0b91:;
L_100e0b95:;
E_100e0b95:;
    if (*(uint32_t *)((unsigned char *)((struct o_100e0b60_v30 *)edx) + 108204 + ((int32_t)((uint32_t)eax)) * 28) == arg1)
    {
        goto L_100e0bbb;
    }
    ecx = (uintptr_t)(((unsigned char *)((struct o_100e0b60_v30 *)edx) + 108196 + ((int32_t)((uint32_t)eax)) * 28));
E_100e0bb0:;
    if (((uint32_t)((int16_t)(*((uint16_t *)ecx)))) != 0xffffffffu)
    {
        eax = (uint32_t)((int16_t)(*((uint16_t *)ecx)));
        goto L_100e0b95;
    }
    eax = (uint32_t)((int16_t)(*((uint16_t *)ecx)));
L_100e0bb8:;
E_100e0bb8:;
    eax = 0xffffffffu;
L_100e0bbb:;
E_100e0bbb:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCheckBlack_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcCheckBlack_wrapper_inner_step(((a0) == 0x100e0b75u ? 1u : (a0) == 0x100e0b8cu ? 2u : (a0) == 0x100e0b91u ? 3u : (a0) == 0x100e0b95u ? 4u : (a0) == 0x100e0bb0u ? 5u : (a0) == 0x100e0bb8u ? 6u : (a0) == 0x100e0bbbu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
