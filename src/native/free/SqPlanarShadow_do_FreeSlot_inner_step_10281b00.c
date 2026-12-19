/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_FreeSlot_inner_step_10281b00.h"

void SqPlanarShadow_do_FreeSlot_inner_step(uint32_t param, uint32_t *out_eax, uint32_t *out_ecx)
{
uint32_t idx = (uint32_t)(param + param * 4u);
    uint32_t obj = xi_ld32(XI_PTR(unsigned char *, idx * 8u + 0x1099d63cu));

    if (obj != 0u)
    {
        uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (8));

        *out_eax = obj;
        *out_ecx = vtable;

        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(obj));
    }
}
