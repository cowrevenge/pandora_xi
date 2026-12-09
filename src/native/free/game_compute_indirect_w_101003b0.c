/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101003b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_w_101003b0.h"

uint32_t game_compute_indirect_w(uint32_t target, uint32_t unused, uint32_t cx32, uint32_t eax, uint32_t ecx, uint32_t in_ecx, uint32_t *out_ecx)
{
const uint16_t cx = (uint16_t)cx32;
    const uint32_t addr = target + 0x32u;

    (void)unused;

    /* Original order: mov eax, [esp+4]; mov cx, [esp+0xc]; sub word [eax+0x32], cx.
       The first instruction's effect on eax is returned by cow_fn and set by rt_return.
       The second instruction's effect on ecx is reproduced here before the memory operation. */
    *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)cx;

    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    const uint16_t result = (uint16_t)(old - cx);
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)(result));

    return target;
    return 0u;
}
