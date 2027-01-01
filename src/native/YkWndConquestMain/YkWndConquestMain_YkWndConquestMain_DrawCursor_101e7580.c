/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7580 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_DrawCursor_101e7580.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"

void YkWndConquestMain_YkWndConquestMain_DrawCursor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) menu_cnqframe_fn_101ca4e0((uintptr_t)self, (*out_edx), reg_esi, (struct o_101ca3c0_9 *)param_1, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_DrawCursor(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndConquestMain_YkWndConquestMain_DrawCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
