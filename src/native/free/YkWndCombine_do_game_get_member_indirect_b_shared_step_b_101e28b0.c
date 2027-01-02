/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e28b0 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_do_game_get_member_indirect_b_shared_step_b(struct o_101e28b0_0 *self, struct o_101e28b0_0 *src, uintptr_t *out_eax)
{
    uintptr_t dst = 0u;
    *out_eax = (uintptr_t)src;
    uintptr_t v = src->f_0;
    self->f_0 = v;
    dst = (uintptr_t)(&self->a_4[0]);
    uintptr_t s = (uintptr_t)(&src->a_4[0]);
    for (uint32_t i = 0u; i < 7u; ++i)
    {
        v = ((struct o_101e1a70_v33 *)s)->a_0[0].f_0_4;
        ((struct o_101e1a70_v33 *)dst)->a_0[0].f_0_4 = (uint32_t)v;
        dst = (uint32_t)dst + (4u);
        s = (uint32_t)s + (4u);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b_shared_step_b(a0, a1, a2) YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_101e28b0_0 *)(uintptr_t)(a0), (struct o_101e28b0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
