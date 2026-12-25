/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10084f20_10084f20.h"

uint32_t YmResource_fn_10084f20(struct YmResource *self, uint32_t *out_eax, uint32_t *out_ecx)
{
uint32_t ecx = (uint32_t)(uintptr_t)(self) - 0x34u;

    if (ecx != 0u)
    {
        *out_ecx = ecx;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));

        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (24));

        *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    else
    {
        *out_ecx = ecx;
    }

    *out_eax = ((*out_eax) & 0xFFFFFF00u) | 1u;

    return (*out_eax);
    return 0u;
}
