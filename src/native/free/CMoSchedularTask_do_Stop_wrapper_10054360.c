/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_Stop_wrapper_10054360.h"

uint32_t CMoSchedularTask_do_Stop_wrapper(unsigned char *self, uint32_t *ptr, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ptr) + 0u))));
    if (v == 1u || v == 4u)
    {
        *out_eax = 0u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        pnx_gcall(0x100543a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        return (*out_eax);
    }

    return v - 4u;
    return 0u;
}
