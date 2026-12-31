/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014200 */
#define XI_TYPED
#include "App_SubStateInitCamera_10014200.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "App_InitCamera_10014220.h"

void App_SubStateInitCamera(struct o_10014200_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct x_menu_album *)(*out_ecx));
    char cVar1;
    cVar1 = (XI_AT(-12) App_InitCamera((struct o_10014220_0 *)param_1, (uint32_t)(*out_eax), (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    *out_eax = (App_AdvanceSeqStep((struct o_10010d00_0 *)((struct x_menu_album *)(*out_ecx))), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SubStateInitCamera(a0, a1, a2, a3, a4, a5) (XI_SP(a1) App_SubStateInitCamera((struct o_10014200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
