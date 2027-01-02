/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4340 */
#define XI_TYPED
#include "XiFileImpl__getNextWord_101c4340.h"

uintptr_t XiFileImpl__getNextWord(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, struct o_10015cb0_v768 *arg3, uintptr_t in_eax, struct o_10015cb0_v768 *in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c434e;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c4359;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c435f;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c4367;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c436c;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c4372;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c437e;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c4384;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)in_ecx;
            edx = machine_edx;
            esi = in_esi;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c438c;
        default:
            break;
    }
    if (arg3 == 0)
    {
        eax = 0u;
        goto L_101c435f;
    }
    eax = 0u;
    ecx = (uintptr_t)arg3;
    edx = in_edx;
L_101c434e:;
E_101c434e:;
    if (((struct o_101be900_v653 *)ecx)->f_0_1 != 0x20u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101be900_v653 *)ecx)->f_0_1;
        esi = 0u;
        goto L_101c436c;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101be900_v653 *)ecx)->f_0_1;
E_101c4359:;
    if (((uint32_t)ecx + 1u) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_101c434e;
    }
    eax = (uint32_t)eax + 1u;
L_101c435f:;
E_101c435f:;
    return 0xffffffffu;
L_101c4367:;
E_101c4367:;
    if (((struct o_101be900_v653 *)ecx)->f_0_1 == 0x20u)
    {
        goto L_101c438c;
    }
    edx = arg2;
L_101c436c:;
E_101c436c:;
    if (((struct o_101be900_v653 *)ecx)->f_0_1 == 0u)
    {
        goto L_101c438c;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101be900_v653 *)ecx)->f_0_1;
E_101c4372:;
    *(uint8_t *)(arg1 + esi) = (uint8_t)((uint8_t)edx);
    if (((int32_t)((uint32_t)esi + 1u)) > ((int32_t)arg2))
    {
        goto L_101c435f;
    }
    esi = (uint32_t)esi + 1u;
E_101c437e:;
    if (((uint32_t)ecx + 1u) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_101c4367;
    }
    eax = (uint32_t)eax + 1u;
E_101c4384:;
    return 0xffffffffu;
L_101c438c:;
E_101c438c:;
    *(uint8_t *)(arg1 + esi) = (uint8_t)0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__getNextWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)XiFileImpl__getNextWord(((a0) == 0x101c434eu ? 1u : (a0) == 0x101c4359u ? 2u : (a0) == 0x101c435fu ? 3u : (a0) == 0x101c4367u ? 4u : (a0) == 0x101c436cu ? 5u : (a0) == 0x101c4372u ? 6u : (a0) == 0x101c437eu ? 7u : (a0) == 0x101c4384u ? 8u : (a0) == 0x101c438cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10015cb0_v768 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10015cb0_v768 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
