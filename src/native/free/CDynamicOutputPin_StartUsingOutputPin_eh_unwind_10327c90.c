/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_StartUsingOutputPin_eh_unwind_10327c90.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CDynamicOutputPin_StartUsingOutputPin_eh_unwind(uint32_t ebp, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t ecx = ebp - 0x18u;

    *out_edx = edx;
    *out_ecx = ecx;

    *out_eax = (CCritSec_Unlock(XI_CAST(unsigned char *, ecx)), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
