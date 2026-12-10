/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x076_group_effects_10098f50.h"

uint32_t recv_0x076_group_effects(uint32_t src_arg, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t src = src_arg + 4u;
    const uint32_t dst = 0x104809a0u;

    for (uint32_t i = 0u; i < 0x3Cu; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src + i * 4u))));
    }

    *out_ecx = 0u;
    *out_edx = in_edx;

    return (src_arg & 0xFFFFFF00u) | 1u;
    return 0u;
}
