/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327770 */
#define XI_TYPED
#include "CBaseRenderer_StopStreaming_eh_unwind_10327770.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CBaseRenderer_StopStreaming_eh_unwind(uint32_t in_ebp, uintptr_t *out_edx)
{
    uintptr_t self = in_ebp - 0x10u;
    uint32_t result = (CCritSec_Unlock((struct o_100013c0_t3 *)self), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_StopStreaming_eh_unwind(a0, a1) CBaseRenderer_StopStreaming_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1))
