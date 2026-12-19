/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_forward_to_OnDestroyPrimitive_1012e560.h"

void CTkDelivery_forward_to_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx)
{
;

    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
}
