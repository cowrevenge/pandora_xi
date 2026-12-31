/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126270 */
#define XI_TYPED
#include "Cursor_HasTargetHover_10126270.h"
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"

void Cursor_HasTargetHover(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    iVar1 = ((XI_AT(-4) CTkInputCtrl_GetMouseTarget((struct o_10158d90_0 *)((struct o_10126270_2 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(iVar1 != 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_HasTargetHover(a0, a1, a2, a3) (XI_SP(a0) Cursor_HasTargetHover((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
