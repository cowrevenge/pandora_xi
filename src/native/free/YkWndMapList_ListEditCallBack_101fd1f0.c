/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd1f0 */
#define XI_TYPED
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#include "menu_bluinven_fn_101fd980_101fd980.h"

void YkWndMapList_ListEditCallBack(struct o_101fd1f0_0 *self, uintptr_t arg1, uint32_t arg2)
{
    XI_ENTER
    uint32_t t1;
    self->f_30 = (uint16_t)((uint16_t)arg1);
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101fd210;
    }
    t1 = (XI_AT(-8) menu_bluinven_fn_101fd980((struct o_101fd980_0 *)self, 0u, 0u, 0u, 0u));
    self->f_15 = (uint8_t)((uint8_t)t1);
    return;
L_101fd210:;
    self->f_15 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_ListEditCallBack(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
