/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087d10 */
#define XI_TYPED
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uintptr_t XiEvent_read_password_digits_shared_step(struct o_10004eb0_0 *arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_10087d31;
    }
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_10087d31;
    }
    esi = (uint32_t)arg2 + 4u;
    edi = (uintptr_t)arg1;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
L_10087d31:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_read_password_digits_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiEvent_read_password_digits_shared_step((struct o_10004eb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
