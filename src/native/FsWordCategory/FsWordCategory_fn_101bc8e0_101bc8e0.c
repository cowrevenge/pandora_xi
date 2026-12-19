/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_fn_101bc8e0_101bc8e0.h"

void FsWordCategory_fn_101bc8e0(uint32_t pnx_entry, struct FsWordCategory *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101bc8eeu: eax = (*out_eax); edx = (*out_edx); goto E_101bc8ee;
    default: break;
    }
E_101bc8e0:
    t1 = (self->field_0x10);
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = arg1;
    t2 = ((uint32_t)(uintptr_t)self->field_0x0);
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101bc8ee:
    *out_edx = edx;
    return;
}
