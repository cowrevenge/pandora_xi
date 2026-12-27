/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3b10 */
#define XI_TYPED
#include "YkWndClinkItem_MakeList_inner_step_101e3b10.h"

uint32_t YkWndClinkItem_MakeList_inner_step(struct o_101e3b10_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101e3b33;
    }
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_101e3b33;
    }
    t1 = ((struct o_1005e2a0_0 *)arg2)->f_2;
    *out_edx = t1;
    return ((t1 * 3u) & 0xffffff00u) | (arg1->a_70[(int32_t)t1].f_0 == 6u);
L_101e3b33:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_MakeList_inner_step(a0, a1, a2, a3) YkWndClinkItem_MakeList_inner_step((struct o_101e3b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
