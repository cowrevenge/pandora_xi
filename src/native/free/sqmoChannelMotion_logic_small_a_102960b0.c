/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_logic_small_a_102960b0.h"
#include "SqgxVertexShaderRelease_compute_indirect_a_10284f60.h"

uint32_t sqmoChannelMotion_logic_small_a(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t arg = arg_0x4;
    const uint32_t val = xi_ld32(XI_PTR(unsigned char *, arg) + (40));

    arg_0x4 = (uint32_t)(val);

    *out_eax = arg;
    *out_ecx = val;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    xi_st32(pnx_sp0 + 4u, val);
    const uint32_t result = (SqgxVertexShaderRelease_compute_indirect_a(XI_CAST(uint32_t *, val), &pnx_callee_eax), pnx_callee_eax);

    *out_edx = (*out_edx);
    return result;
    return 0u;
}
