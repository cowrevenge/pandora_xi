/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100abd70_100abd70.h"

uint32_t YmResource_fn_100abd70(struct YmResource *self, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((uint32_t)(uintptr_t)(self) == 0xc4u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
        t2 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) - 0xc4u, 0u, 1u, 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
