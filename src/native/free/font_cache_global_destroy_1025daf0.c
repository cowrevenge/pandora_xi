/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025daf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_cache_global_destroy_1025daf0.h"

uint32_t font_cache_global_destroy(uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10669470u));
    if (ecx != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    *out_edx = edx;
    return eax;
    return eax;
}
