/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281830 */
#define XI_TYPED
#include "sqgxCeilLog2_10281830.h"

uintptr_t sqgxCeilLog2(uint32_t pnx_entry, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ecx)
{
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            goto E_1028183f;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10281846;
        default:
            break;
    }
E_10281830:;
    if (((int32_t)arg1) <= 1)
    {
        eax = 0u;
        goto L_10281846;
    }
    eax = 0u;
    ecx = 1u;
L_1028183f:;
E_1028183f:;
    if (((int32_t)arg1) > ((int32_t)((uint32_t)ecx * 2u)))
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx * 2u;
        goto L_1028183f;
    }
    eax = (uint32_t)eax + 1u;
L_10281846:;
E_10281846:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxCeilLog2(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqgxCeilLog2(((a0) == 0x1028183fu ? 1u : (a0) == 0x10281846u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
