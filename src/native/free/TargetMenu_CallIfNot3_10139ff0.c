/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139ff0 */
#define XI_TYPED
#include "TargetMenu_CallIfNot3_10139ff0.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void TargetMenu_CallIfNot3(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_10139ff0_3 *in0_ecx = ((struct o_10139ff0_3 *)(*out_ecx));
    struct o_10139ff0_3 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    if (param_1 == 3u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((XI_AT(-4) TargetMenu_ResetHelpAndTitle((struct o_1013a100_0 *)self, 0u, 0u, 0u, in_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_CallIfNot3(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_CallIfNot3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
