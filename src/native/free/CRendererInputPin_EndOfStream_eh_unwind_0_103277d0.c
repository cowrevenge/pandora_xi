/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103277d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_EndOfStream_eh_unwind_0_103277d0.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CRendererInputPin_EndOfStream_eh_unwind_0(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t *out_eax)
{
*out_eax = 0u;
    CCritSec_Unlock(XI_CAST(unsigned char *, in_ebp + 4u));
    return *out_eax;
    return 0u;
}
