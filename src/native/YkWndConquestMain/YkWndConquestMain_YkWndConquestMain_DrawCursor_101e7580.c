/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7580 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_DrawCursor_101e7580.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"

void YkWndConquestMain_YkWndConquestMain_DrawCursor(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-8) menu_cnqframe_fn_101ca4e0((uintptr_t)((void *)(*out_ecx)), (*out_eax), 0u, (struct o_1011d1b0_v88 *)(*out_eax), &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_DrawCursor(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndConquestMain_YkWndConquestMain_DrawCursor((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
