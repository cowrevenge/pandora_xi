/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IMediaSeeking_call_GetStopPosition_10269a20.h"

void IMediaSeeking_call_GetStopPosition(unsigned char *self, uint32_t arg1, uint32_t in_edx)
{
pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)); return; return;
}
