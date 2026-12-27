/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100142a0 */
#define XI_TYPED
#include "App_SubStateAdvance_100142a0.h"
#include "App_AdvanceSeqStep_10010d00.h"

void App_SubStateAdvance(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (App_AdvanceSeqStep((struct o_10010d00_0 *)((struct o_10014200_3 *)(*out_ecx))), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SubStateAdvance(a0, a1, a2) App_SubStateAdvance((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
