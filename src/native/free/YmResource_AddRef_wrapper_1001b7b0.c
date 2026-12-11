/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_AddRef_wrapper_1001b7b0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t YmResource_AddRef_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st8(self + (32), (uint8_t)(1u));

    uint32_t p = xi_ld32(self + (28));
    if (p != 0u)
    {
        uint32_t q = xi_ld32(XI_PTR(unsigned char *, p) + (0));
        (YmResource_AddRef(q, 0u, q, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
