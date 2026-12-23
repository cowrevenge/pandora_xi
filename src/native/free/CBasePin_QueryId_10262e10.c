/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryId_10262e10.h"

uint32_t CBasePin_QueryId(uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t arg0 = arg_0x4;
    const uint32_t new_arg0 = xi_ld32(XI_PTR(unsigned char *, arg0) + (8));
    const uint32_t arg1 = arg_0x8;

    arg_0x4 = (uint32_t)(new_arg0);

    const uint32_t eax = pnx_gcall_at(pnx_esp, 0x10266860u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(new_arg0), (uint32_t)(uintptr_t)(arg1));

    /* The tail-called function's final edx is what this function leaves in edx. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
