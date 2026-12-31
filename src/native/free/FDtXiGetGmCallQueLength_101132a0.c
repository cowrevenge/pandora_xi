/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101132a0 */
#define XI_TYPED
#include "FDtXiGetGmCallQueLength_101132a0.h"

void FDtXiGetGmCallQueLength(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | ((*((uint32_t *)&g_104e1958.a_0[0].p_1f4)) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGetGmCallQueLength(a0) FDtXiGetGmCallQueLength((uintptr_t *)(uintptr_t)(a0))
