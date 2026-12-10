/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotion_logic_small_a_102960b0.h"
#include "SqgxVertexShaderRelease_compute_indirect_a_10284f60.h"

uint32_t sqmoChannelMotion_logic_small_a(uint32_t sp0, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg = arg_0x4;
    const uint32_t val = xi_ld32(XI_PTR(unsigned char *, arg) + (40));

    arg_0x4 = (uint32_t)(val);

    *out_eax = arg;
    *out_ecx = val;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    const uint32_t result = (SqgxVertexShaderRelease_compute_indirect_a(XI_CAST(uint32_t *, val), &pnx_callee_eax), 0u);

    *out_edx = in_edx;
    return result;
    return 0u;
}
