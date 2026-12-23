/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper_101e1e30.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkWndCombine_do_game_get_member_indirect_b_shared_step_b(XI_CAST(unsigned char *, arg1), arg2), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(self + (0));
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(3u));
    if (t2 == 0u)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(eax));
    }
    *out_edx = edx;
    return;
}
