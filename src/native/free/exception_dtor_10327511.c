/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327511.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uint32_t exception_dtor(unsigned char *self, uint32_t ecx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t cond = xi_ld32(self + (8));

    xi_st32(self + (0), (uint32_t)(0x1034b4c8u));

    if (cond != 0u)
    {
        const uint32_t arg = xi_ld32(self + (4));

        operator_delete(arg, 0u);

        /* Original: pop ecx after the call. */
        *out_ecx = arg;
    }

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
