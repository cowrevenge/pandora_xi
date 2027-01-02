/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036830 */
#define XI_TYPED
#include "CYySoundElem_FindInQueue_10036830.h"

uint32_t CYySoundElem_FindInQueue(uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_10036866;
    }
    if ((*((uintptr_t *)arg1)) == 0)
    {
        eax = *((uintptr_t *)arg1);
        goto L_10036866;
    }
    eax = *((uintptr_t *)arg1);
    if (((int32_t)g_10463900) <= 0)
    {
        goto L_10036866;
    }
    edx = g_10463900;
    ecx = 0u;
    esi = ((struct o_1000b460_v72 *)eax)->f_38;
    eax = (uintptr_t)(&g_10462590[(int32_t)((uint32_t)g_104638fc)]);
L_1003685a:;
    if ((*((uint32_t *)eax)) == esi)
    {
        goto L_1003686a;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_1003685a;
    }
    eax = eax + 4u;
L_10036866:;
    return (uint32_t)eax & 0xffffff00u;
L_1003686a:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_FindInQueue(a0) CYySoundElem_FindInQueue((uintptr_t)(uintptr_t)(a0))
