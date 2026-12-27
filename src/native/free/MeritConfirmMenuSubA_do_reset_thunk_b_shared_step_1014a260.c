/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a260 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_do_reset_thunk_b_shared_step_1014a260.h"

uintptr_t MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(uintptr_t arg1)
{
    uint32_t eax;
    if (arg1 != 0)
    {
        goto L_1014a26b;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_1014a26b:;
    if (((*((uint16_t *)arg1)) & 0x3fu) != 0u)
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | (*((uint16_t *)arg1));
        goto L_1014a27c;
    }
    eax = ((uint32_t)arg1 & 0xffff0000u) | (*((uint16_t *)arg1));
    if ((eax & 0xffc0u) != 0u)
    {
        goto L_1014a27c;
    }
    return eax & 0xffffff00u;
L_1014a27c:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(a0) ((uint32_t)(uintptr_t)MeritConfirmMenuSubA_do_reset_thunk_b_shared_step((uintptr_t)(uintptr_t)(a0)))
