/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1e60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b_101e1e60.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

uintptr_t YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b(struct o_101e1e60_v9 **self, struct o_101e1e60_1 *arg1, struct o_101e1e30_2 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    *out_eax = (uintptr_t)arg2;
    t1 = (YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_101e28b0_0 *)arg1, (struct o_101e28b0_0 *)arg2, &pnx_callee_eax), 0u);
    if ((*self) != 0)
    {
        ecx = (uintptr_t)(*self);
        goto L_101e1e8c;
    }
    eax = t1;
    *self = (struct o_101e1e60_v9 *)arg1;
    *(struct o_101e1b10_v1 **)((unsigned char *)arg1 + XI_BY(0x20, 0x24)) = 0;
    arg1->f_0 = 3u;
    *out_edx = 0u;
    return (uint32_t)eax;
L_101e1e8c:;
    if ((*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v9 *)ecx) + XI_BY(0x20, 0x24))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v9 *)ecx) + XI_BY(0x20, 0x24)));
        goto L_101e1e9c;
    }
    eax = (uintptr_t)(*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v9 *)ecx) + XI_BY(0x20, 0x24)));
L_101e1e93:;
    if ((*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v12 *)eax) + XI_BY(0x20, 0x24))) != 0)
    {
        eax = (uintptr_t)(*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v12 *)eax) + XI_BY(0x20, 0x24)));
        goto L_101e1e93;
    }
    ecx = (uintptr_t)((struct o_101e1e60_v12 *)eax);
    eax = (uintptr_t)(*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1e60_v12 *)eax) + XI_BY(0x20, 0x24)));
L_101e1e9c:;
    *(uintptr_t *)((unsigned char *)((struct o_101e1dc0_v33 *)ecx) + XI_BY(0x20, 0x24)) = (uintptr_t)arg1;
    *(struct o_101e1b10_v1 **)((unsigned char *)arg1 + XI_BY(0x20, 0x24)) = 0;
    arg1->f_0 = 3u;
    *out_edx = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b((struct o_101e1e60_v9 **)(uintptr_t)(a0), (struct o_101e1e60_1 *)(uintptr_t)(a1), (struct o_101e1e30_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
