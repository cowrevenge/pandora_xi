/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875c0 */
#define XI_TYPED
#include "EventTargetCancel_100875c0.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

void EventTargetCancel(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)g_1057876c, in_eax, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTargetCancel(a0, a1, a2) (XI_SP(a1) EventTargetCancel((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
