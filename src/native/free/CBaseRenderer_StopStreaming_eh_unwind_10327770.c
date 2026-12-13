/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_StopStreaming_eh_unwind_10327770.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CBaseRenderer_StopStreaming_eh_unwind(uint32_t in_ebp, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t self = in_ebp - 0x10u;
    const uint32_t result = (CCritSec_Unlock(XI_CAST(unsigned char *, self)), 0u);
    *out_edx = in_edx;
    return result;
    return 0u;
}
