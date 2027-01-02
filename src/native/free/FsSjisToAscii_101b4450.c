/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4450 */
#define XI_TYPED
#include "FsSjisToAscii_101b4450.h"

uintptr_t FsSjisToAscii(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    if (((uint8_t *)arg_0x8) == 0)
    {
        ecx = (uintptr_t)((uint8_t *)arg_0x8);
    }
    else
    {
        ecx = (uintptr_t)((uint8_t *)arg_0x8);
        *((uint8_t *)ecx) = (uint8_t)0u;
    }
    t1 = arg_0x4;
    arg_0x8 = 0u;
    if (t1 != 0x8f81u)
    {
        ebx = t1;
        goto L_101b4471;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_101b4471:;
    if (((uint8_t)ebx) != 0x85u)
    {
        goto L_101b449b;
    }
    if (((int32_t)((uint32_t)(((int32_t)ebx) >> 8u))) >= 127)
    {
        eax = (uint32_t)(((int32_t)ebx) >> 8u);
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x41u));
    }
    else
    {
        eax = (uint32_t)(((int32_t)ebx) >> 8u);
        if (((uint8_t)(((uint8_t)eax) + 0x40u)) != 0xc0u)
        {
            eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x40u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x40u));
            eax = (eax & 0xffffff00u) | 0xbfu;
        }
    }
    if (((uint8_t *)ecx) == 0)
    {
        goto L_101b4515;
    }
    *((uint8_t *)ecx) = (uint8_t)1u;
    return eax;
L_101b449b:;
    ecx = 0u;
    edx = (uintptr_t)(&g_1037c4a0);
L_101b44a2:;
    arg_0x4 = (uint32_t)ecx;
    if (((struct o_100024f0_v27 *)edx)->f_0 + (((struct o_100024f0_v27 *)edx)->f_1 * 0x100u) == ebx)
    {
        eax = ((struct o_100024f0_v27 *)edx)->f_0 + (((struct o_100024f0_v27 *)edx)->f_1 * 0x100u);
        ecx = (uint32_t)arg_0x4;
        goto L_101b44cc;
    }
    ecx = (uint32_t)arg_0x4;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 224)
    {
        ecx = ((uint32_t)ecx) + 1u;
        edx = (uintptr_t)((((struct o_100024f0_v27 *)edx) + (1)));
        goto L_101b44a2;
    }
L_101b44d7:;
    ecx = 0x80u;
    edx = (uintptr_t)(&g_1037c668);
L_101b44e1:;
    arg_0x4 = (uint32_t)ecx;
    if (((struct o_100024f0_v27 *)edx)->f_0 + (((struct o_100024f0_v27 *)edx)->f_1 * 0x100u) == ebx)
    {
        eax = ((struct o_100024f0_v27 *)edx)->f_0 + (((struct o_100024f0_v27 *)edx)->f_1 * 0x100u);
        ecx = (uint32_t)arg_0x4;
        goto L_101b4510;
    }
    eax = ((struct o_100024f0_v27 *)edx)->f_0 + (((struct o_100024f0_v27 *)edx)->f_1 * 0x100u);
    ecx = (uint32_t)arg_0x4;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 224)
    {
        ecx = ((uint32_t)ecx) + 1u;
        edx = (uintptr_t)((((struct o_100024f0_v27 *)edx) + (1)));
        goto L_101b44e1;
    }
    return (eax & 0xffffff00u) | ((uint32_t)arg_0x8);
L_101b44cc:;
    arg_0x8 = (uint32_t)((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0x20u));
    if (((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0x20u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0x20u));
        goto L_101b4515;
    }
    goto L_101b44d7;
L_101b4510:;
    eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0x20u));
L_101b4515:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSjisToAscii(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FsSjisToAscii((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
