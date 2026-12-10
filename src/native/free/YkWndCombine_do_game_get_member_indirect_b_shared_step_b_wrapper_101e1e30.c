/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper_101e1e30.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWndCombine_do_game_get_member_indirect_b_shared_step_b(XI_CAST(unsigned char *, arg1), arg2), 0u);
    t1 = machine_edx;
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
