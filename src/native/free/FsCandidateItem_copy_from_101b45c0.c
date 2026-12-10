/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b45c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateItem_copy_from_101b45c0.h"

void FsCandidateItem_copy_from(unsigned char *self, uint32_t *src)
{
*(uint8_t *)((char *)(self) + 4u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(src) + 4u)));
;
    *(uint32_t *)((char *)(self) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 12u)));
;
}
