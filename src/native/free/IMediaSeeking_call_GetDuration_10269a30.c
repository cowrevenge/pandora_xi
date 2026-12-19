/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IMediaSeeking_call_GetDuration_10269a30.h"

void IMediaSeeking_call_GetDuration(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
;

    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
}
