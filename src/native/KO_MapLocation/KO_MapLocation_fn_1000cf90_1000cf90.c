/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000cf90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000cf90_1000cf90.h"

void KO_MapLocation_fn_1000cf90(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1000cfa5u: edx = in_edx; goto E_1000cfa5;
    default: break;
    }
E_1000cf90:
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x9bcu)), (uint32_t)(uintptr_t)(t1), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x9bcu)));
    t3 = in_edx;
    edx = t3;
E_1000cfa5:
    *out_edx = edx;
    return;
}
