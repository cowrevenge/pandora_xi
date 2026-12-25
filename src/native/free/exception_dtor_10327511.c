/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327511.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uint32_t exception_dtor(unsigned char *self, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
const uint32_t cond = xi_ld32(self + (8));

    xi_st32(self + (0), (uint32_t)(0x1034b4c8u));

    if (cond != 0u)
    {
        const uint32_t arg = xi_ld32(self + (4));

        *out_eax = operator_delete(arg, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);

        /* Original: pop ecx after the call. */
        *out_ecx = arg;
    }

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
