/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028bf0 */
#define XI_TYPED
#include "MemBlock_CallEnabledEntries_10028bf0.h"

void MemBlock_CallEnabledEntries(uintptr_t arg1, struct o_10028bf0_1 *arg2, uintptr_t arg3)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t esi;
    esi = (uintptr_t)arg2;
L_10028bff:;
    if (((struct o_10028bf0_v1 *)esi)->f_4 == 1u)
    {
        if (!((((struct o_10028bf0_v1 *)esi)->f_18 >> 1u) & 1u))
        {
            eax = ((struct o_10028bf0_v1 *)esi)->f_18 >> 1u;
            XI_CALL_AT(0, (uintptr_t)((struct o_10028bf0_v1 *)esi)->f_20->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&((struct o_10028bf0_v1 *)esi)->f_20), (uintptr_t)arg1);
        }
    }
    if ((uintptr_t)((struct o_10028bf0_v1 *)esi)->f_8 != arg3)
    {
        esi = (uintptr_t)((struct o_10028bf0_v1 *)esi)->f_8;
        goto L_10028bff;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MemBlock_CallEnabledEntries(a0, a1, a2, a3) (XI_SP(a3) MemBlock_CallEnabledEntries((uintptr_t)(uintptr_t)(a0), (struct o_10028bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
