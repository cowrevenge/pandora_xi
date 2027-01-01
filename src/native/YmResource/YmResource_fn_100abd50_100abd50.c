/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100abd50_100abd50.h"

uint32_t YmResource_fn_100abd50(struct YmResource *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t v_eax;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((uint32_t)(uintptr_t)(self) == 0xc4u)
    {
        v_eax = eax;
        v_edx = edx;
    }
    else
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0xc4u));
        t2 = pnx_gcall(xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) - 0xc4u, 0u, 1u, 1u);
        t3 = (*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return (v_eax & 0xffffff00u) | 1u;
}
