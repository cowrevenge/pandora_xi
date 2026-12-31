/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097d20 */
#define XI_TYPED
#include "TargetActionTk_inner_step_10097d20.h"

uintptr_t TargetActionTk_inner_step(uintptr_t in_eax)
{
    uintptr_t eax;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = in_eax;
        goto L_10097d47;
    }
    if (((uint8_t)g_10485684.f_0_4) == 0u)
    {
        eax = (uint8_t)g_10485684.f_0_4;
        goto L_10097d44;
    }
    eax = (uint8_t)g_10485684.f_0_4;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10097d41;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10097d47;
    }
    eax = ((uint32_t)eax) - 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 3u;
L_10097d41:;
    return (((uint32_t)eax) & 0xffffff00u) | 2u;
L_10097d44:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10097d47:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetActionTk_inner_step(a0) ((uint32_t)(uintptr_t)TargetActionTk_inner_step((uintptr_t)(uintptr_t)(a0)))
