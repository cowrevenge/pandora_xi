/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100964d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "battle_bit_math_small_100964d0.h"

uint32_t battle_bit_math_small(uint32_t index, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t target = xi_ld32(XI_PTR(unsigned char *, 0x1032d62cu + index * 4u));

    if (target != 0u && (int32_t)index < 11)
    {
        *out_eax = target;
        *out_ecx = index;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
        return (*out_eax);
    }

    *out_eax = 0u;
    return 0u;
    return 0u;
}
