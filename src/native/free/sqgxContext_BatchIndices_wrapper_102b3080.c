/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_BatchIndices_wrapper_102b3080.h"

uint32_t sqgxContext_BatchIndices_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = pnx_gcall_at(pnx_esp, 0x1028a820u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg4), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
