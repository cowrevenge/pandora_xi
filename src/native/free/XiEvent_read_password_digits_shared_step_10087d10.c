/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087d10 */
#define XI_TYPED
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uint32_t XiEvent_read_password_digits_shared_step(uintptr_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10087d31;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_10087d31;
    }
    esi = arg2 + 4u;
    edi = arg1;
    ecx = 6u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    return (arg2 & 0xffffff00u) | 1u;
L_10087d31:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_read_password_digits_shared_step(a0, a1, a2, a3) XiEvent_read_password_digits_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3))
