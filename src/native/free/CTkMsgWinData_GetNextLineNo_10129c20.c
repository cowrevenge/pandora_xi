/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129c20 */
#define XI_TYPED
#include "CTkMsgWinData_GetNextLineNo_10129c20.h"

uintptr_t CTkMsgWinData_GetNextLineNo(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    if (((uint16_t)arg1) != 0xffffu)
    {
        goto L_10129c30;
    }
    return ((uint32_t)arg1 & 0xffff0000u) | ((uint16_t)arg1);
L_10129c30:;
    if (((int16_t)((uint32_t)arg1 + 1u)) < 100)
    {
        eax = (uint32_t)arg1 + 1u;
    }
    else
    {
        eax = 0u;
    }
    if (((uint16_t)eax) == ((struct o_10129c20_0 *)self)->f_14)
    {
        ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_10129c20_0 *)self)->f_14;
        eax = ecx;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_GetNextLineNo(a0, a1) ((uint32_t)(uintptr_t)CTkMsgWinData_GetNextLineNo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
