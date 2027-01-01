/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"

uint32_t FDtHistIter_IsDone(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    return FDtNodeSlotIter_IsDone(XI_CAST(unsigned char *, self + 4u), in_eax);
}
