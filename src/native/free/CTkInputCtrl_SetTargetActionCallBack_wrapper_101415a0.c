/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101415a0 */
#define XI_TYPED
#include "CTkInputCtrl_SetTargetActionCallBack_wrapper_101415a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"

void CTkInputCtrl_SetTargetActionCallBack_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1057876c;
    *out_eax = (XI_AT(-12) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)(*out_ecx), 269751744u, 32u, (*out_edx), out_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SetTargetActionCallBack_wrapper(a0, a1, a2, a3) (XI_SP(a0) CTkInputCtrl_SetTargetActionCallBack_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
