/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd30 */
#define XI_TYPED
#include "YkWndMapList_fn_101fbd30_101fbd30.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void YkWndMapList_fn_101fbd30(struct o_101d92d0_0 *self, uint32_t *arg1, uintptr_t *arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    l_c = 1u;
    l_10 = 1u;
    t1 = self->f_14 + 1u;
    l_14 = t1;
    l_18 = (uintptr_t)(&l_8);
    ((XI_AT(-28) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (struct o_1003e450_2 *)(&l_8), t1, 1u, 0u, 0u, 0u, &pnx_callee_edx)), 0u);
    *arg1 = 0u;
    *arg2 = 0u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_fn_101fbd30(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_fn_101fbd30((struct o_101d92d0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
