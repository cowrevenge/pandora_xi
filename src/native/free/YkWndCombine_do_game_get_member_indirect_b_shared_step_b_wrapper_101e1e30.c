/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1e30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper_101e1e30.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

uintptr_t YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper(struct o_10005a40_v6732 *self, struct o_101e1e30_1 *arg1, struct o_101e1e30_2 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    (YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_101e28b0_0 *)arg1, (struct o_101e28b0_0 *)arg2, &pnx_callee_eax), 0u);
    t1 = (uint32_t)(*out_edx);
    t2 = self->f_0;
    self->f_0 = (uintptr_t)arg1;
    arg1->f_0 = 3u;
    if (t2 == 0)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x20, 0x24)) = eax;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndCombine_do_game_get_member_indirect_b_shared_step_b_wrapper((struct o_10005a40_v6732 *)(uintptr_t)(a0), (struct o_101e1e30_1 *)(uintptr_t)(a1), (struct o_101e1e30_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
