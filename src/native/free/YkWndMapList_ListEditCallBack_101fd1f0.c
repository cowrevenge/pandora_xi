/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd1f0 */
#define XI_TYPED
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"

/* not converted yet: menu_bluinven_fn_101fd980 */
#ifdef XI_JUDGE32
#include "menu_bluinven_fn_101fd980_101fd980.h"
#ifdef XI_STACK
#define menu_bluinven_fn_101fd980(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fd980)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_bluinven_fn_101fd980(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fd980)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_bluinven_fn_101fd980(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_bluinven_fn_101fd980(sp, ...) (menu_bluinven_fn_101fd980)(__VA_ARGS__)
#endif
void YkWndMapList_ListEditCallBack(struct o_101fd1f0_0 *self, uintptr_t arg1, uint32_t arg2)
{
    XI_ENTER
    uint32_t t1;
    self->f_30 = (uint16_t)((uint16_t)arg1);
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101fd210;
    }
    t1 = ((uint32_t)menu_bluinven_fn_101fd980(-8, (uintptr_t)self, 0u, 0u, 0u, 0u));
    self->f_15 = (uint8_t)((uint8_t)t1);
    return;
L_101fd210:;
    self->f_15 = (uint8_t)1u;
    return;
}

#undef menu_bluinven_fn_101fd980

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_ListEditCallBack(a0, a1, a2, a3) (XI_SP(a3) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
