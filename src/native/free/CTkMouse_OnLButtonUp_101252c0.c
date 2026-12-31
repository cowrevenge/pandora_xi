/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101252c0 */
#define XI_TYPED
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

void CTkMouse_OnLButtonUp(struct o_101252c0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = CTkMenuMng_HaveActiveWindow((*out_ecx), &pnx_callee_ecx);
    if (cVar1 == '\0')
    {
        param_1->f_4d = (uint8_t)1;
        return;
    }
    param_1->f_4d = (uint8_t)2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnLButtonUp(a0, a1, a2, a3) CTkMouse_OnLButtonUp((struct o_101252c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
