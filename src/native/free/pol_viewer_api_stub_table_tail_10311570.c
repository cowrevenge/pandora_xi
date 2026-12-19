/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_stub_table_tail_10311570.h"

void pol_viewer_api_stub_table_tail(unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_edx)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, in_eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, 0x10456a2cu + (uint32_t)(uintptr_t)(self)), (uint8_t)((uint8_t)((uint8_t)(in_eax >> 8u) + xi_ld8(XI_PTRP(unsigned char *, 0x10456a2cu + (uint32_t)(uintptr_t)(self))))));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((in_eax & 0xffffff00u) | (uint8_t)(in_cf + t1 + (uint8_t)in_eax))) + (4816))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((in_eax & 0xffffff00u) | (uint8_t)(in_cf + t1 + (uint8_t)in_eax)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
}
