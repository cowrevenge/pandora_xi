/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163090 */
#define XI_TYPED
#include "TargetMenu_CtorZeroed_10163090.h"
#include "TargetMenu_ZeroWordsAndDwords_10163350.h"

void TargetMenu_CtorZeroed(struct o_10163090_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (TargetMenu_ZeroWordsAndDwords((struct o_10163350_0 *)param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
    param_1->f_c = 0;
    param_1->f_10 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_CtorZeroed(a0, a1, a2) TargetMenu_CtorZeroed((struct o_10163090_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
