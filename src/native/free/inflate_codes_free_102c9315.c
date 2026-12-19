/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9315.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_codes_free_102c9315.h"

void inflate_codes_free(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t loc_8;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102c9323u: loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9323;
    default: break;
    }
E_102c9315:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1));
    loc_8 = t1;
E_102c9323:
    return;
}
