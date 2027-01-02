/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd30 */
#define XI_TYPED
#include "YkWndMapList_fn_101fbd30_101fbd30.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void YkWndMapList_fn_101fbd30(struct o_101fbd30_0 *self, struct o_100013c0_t3 *arg1, struct o_10004ed0_0 *arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    l_c.f_0 = 1u;
    l_10.f_0 = 1u;
    t1 = self->f_14 + 1u;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&l_8);
    (XI_AT(-28) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), t1, 1u, reg_ebx, reg_edi, reg_edx, &reg_edx));
    arg1->f_0 = 0u;
    arg2->f_0 = 0u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_fn_101fbd30(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_fn_101fbd30((struct o_101fbd30_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2)))
