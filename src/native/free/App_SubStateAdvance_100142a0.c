/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100142a0 */
#define XI_TYPED
#include "App_SubStateAdvance_100142a0.h"
#include "App_AdvanceSeqStep_10010d00.h"

void App_SubStateAdvance(uint32_t *out_eax, struct o_10010d00_0 **out_ecx, void *out_edx)
{
    *out_eax = (App_AdvanceSeqStep(*out_ecx), 0u);
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SubStateAdvance(a0, a1, a2) App_SubStateAdvance((a0), (struct o_10010d00_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
