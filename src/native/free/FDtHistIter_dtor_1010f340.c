/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_dtor_101122b0.h"

uint32_t FDtHistIter_dtor(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    return FDtNodeSlotIter_dtor(XI_CAST(uint32_t *, self + 4u), in_eax);
}
