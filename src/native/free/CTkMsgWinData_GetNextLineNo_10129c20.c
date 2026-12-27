/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129c20 */
#define XI_TYPED
#include "CTkMsgWinData_GetNextLineNo_10129c20.h"

uint32_t CTkMsgWinData_GetNextLineNo(uintptr_t self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    if (((uint16_t)arg1) != 0xffffu)
    {
        goto L_10129c30;
    }
    return (arg1 & 0xffff0000u) | ((uint16_t)arg1);
L_10129c30:;
    if (((int16_t)(arg1 + 1u)) < 100)
    {
        eax = arg1 + 1u;
    }
    else
    {
        eax = 0u;
    }
    if (((uint16_t)eax) == ((struct o_10080d20_1 *)self)->f_14)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_10080d20_1 *)self)->f_14));
        eax = ecx;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_GetNextLineNo(a0, a1) CTkMsgWinData_GetNextLineNo((uintptr_t)(uintptr_t)(a0), (a1))
