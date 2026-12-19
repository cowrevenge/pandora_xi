/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IMediaSeeking_call_GetCurrentPosition_10269a10.h"

void IMediaSeeking_call_GetCurrentPosition(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
;

    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (40))))(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), (uint32_t)(uintptr_t)(self), in_edx); return;
}
