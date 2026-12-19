/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_Inactive_1025fd30.h"

void CRendererInputPin_Inactive(unsigned char *self, uint32_t in_edx)
{
;

    xi_st8(self + (36), (uint8_t)(0u));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (216))) + (0))) + (120))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (216))) + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (216)))), (uint32_t)(uintptr_t)(in_edx))); return;
}
