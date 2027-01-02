/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b8d70 */
#define XI_TYPED
#include "FsTextInputDisplay__filterSpecialCharacters_101b8d70.h"

void FsTextInputDisplay__filterSpecialCharacters(uintptr_t arg4, uint8_t *arg1, uint32_t arg2, uint8_t *arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((int32_t)arg2) <= 0)
    {
        goto L_101b8db4;
    }
    eax = in_eax;
    ecx = 0u;
    edx = 0u;
L_101b8d8c:;
    if (((int32_t)ecx) >= ((int32_t)arg4))
    {
        goto L_101b8dac;
    }
    if (arg3[(int32_t)ecx] != 0x7fu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3[(int32_t)ecx];
        arg1[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)eax);
        ecx = ecx + 1u;
        edx = (uint32_t)edx + 1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg3[(int32_t)ecx];
        ecx = ecx + 2u;
    }
    if (((int32_t)edx) < ((int32_t)arg2))
    {
        goto L_101b8d8c;
    }
    return;
L_101b8dac:;
    if (((int32_t)edx) < ((int32_t)arg2))
    {
        arg1[(int32_t)((uint32_t)edx)] = (uint8_t)0u;
    }
L_101b8db4:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay__filterSpecialCharacters(a0, a1, a2, a3, a4) FsTextInputDisplay__filterSpecialCharacters((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
