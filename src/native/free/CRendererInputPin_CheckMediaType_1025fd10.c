/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_CheckMediaType_1025fd10.h"

void CRendererInputPin_CheckMediaType(unsigned char *self, uint32_t in_edx)
{
;

    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (216))) + (0))) + (176))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (216))) + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (216)))), (uint32_t)(uintptr_t)(in_edx))); return;
}
