/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e28b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_do_game_get_member_indirect_b_shared_step_b(unsigned char *self, uint32_t src, uint32_t *out_eax)
{
    uint32_t dst = 0u;
*out_eax = src;

    uint32_t v = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    xi_st32(self + (0), (uint32_t)(v));

    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    uint32_t s = src + 4u;
    for (uint32_t i = 0u; i < 7u; ++i)
    {
        v = xi_ld32(XI_PTR(unsigned char *, s) + (0));
        xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(v));
        dst += 4u;
        s += 4u;
    }
}
