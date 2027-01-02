/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100367f0 */
#define XI_TYPED
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

uintptr_t CYySoundElem_IsHandleInFrameList(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10036812;
    }
    if (((int32_t)g_104638fc) <= 0)
    {
        eax = 0u;
        goto L_10036812;
    }
    eax = 0u;
    ecx = g_104638fc;
L_10036804:;
    if (g_10462590[(int32_t)((uint32_t)eax)] == arg1)
    {
        goto L_10036815;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)ecx))
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10036804;
    }
    eax = ((uint32_t)eax) + 1u;
L_10036812:;
    return (uint32_t)eax & 0xffffff00u;
L_10036815:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_IsHandleInFrameList(a0, a1) ((uint32_t)(uintptr_t)CYySoundElem_IsHandleInFrameList((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
