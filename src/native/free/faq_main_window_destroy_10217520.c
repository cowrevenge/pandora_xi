/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10217520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "faq_main_window_destroy_10217520.h"

void faq_main_window_destroy()
{
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10664530u));

    if (self != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, self) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(self), 1u);
    }

    XI_GLOBAL(uint32_t, 0x10664530u) = (uint32_t)(0u);
;
}
