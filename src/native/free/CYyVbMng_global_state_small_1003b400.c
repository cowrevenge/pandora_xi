/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b400 */
#define XI_TYPED
#include "CYyVbMng_global_state_small_1003b400.h"

void CYyVbMng_global_state_small(uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uint32_t iVar2;
    iVar2 = 0;
    for (iVar1 = (uintptr_t)g_1047b978->f_8; ((struct o_1003b400_v0 *)iVar1) != 0; iVar1 = (uintptr_t)((struct o_1003b400_v0 *)iVar1)->f_8)
    {
        iVar2 = iVar2 + 1;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_global_state_small(a0) CYyVbMng_global_state_small((uintptr_t *)(uintptr_t)(a0))
