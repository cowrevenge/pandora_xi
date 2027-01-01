/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875c0 */
#define XI_TYPED
#include "EventTargetCancel_100875c0.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

uintptr_t EventTargetCancel(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)g_1057876c, in_eax, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventTargetCancel(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) EventTargetCancel((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
