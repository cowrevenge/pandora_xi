/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5a40 */
#define XI_TYPED
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

void TextInputFiles_SubmitFileOrExit(struct o_1003b210_v286 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = param_1->f_4;
    *out_eax = param_2;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-20) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, param_3, t1, param_2, param_4, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t2;
    {
        *out_eax = ((int32_t)eax) >= 0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SubmitFileOrExit(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) TextInputFiles_SubmitFileOrExit((struct o_1003b210_v286 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
