/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245f50 */
#define XI_TYPED
#include "LobbyThread_NextSequence_10245f50.h"

void LobbyThread_NextSequence(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uVar1 = (uint32_t)((uint32_t)((uint32_t)(((struct o_10036be0_pnx_callee_eax *)param_1)->f_8 + 1U) & 0x7fffffff));
    ((struct o_10036be0_pnx_callee_eax *)param_1)->f_8 = uVar1;
    if (uVar1 == 0)
    {
        ((struct o_10036be0_pnx_callee_eax *)param_1)->f_8 = 1;
    }
    *out_eax = ((struct o_10036be0_pnx_callee_eax *)param_1)->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_NextSequence(a0, a1) LobbyThread_NextSequence((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
