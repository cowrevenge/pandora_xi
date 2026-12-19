/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102620a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_release_allocator_102620a0.h"

void CMediaSample_release_allocator(uint32_t pnx_entry, unsigned char *self)
{
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102620b2u:  goto E_102620b2;
    default: break;
    }
E_102620a0:
    xi_st32(self + (0), (uint32_t)(0x10340780u));
    t1 = xi_ld32(self + (8)) + 0xcu;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1));
E_102620b2:
    return;
}
