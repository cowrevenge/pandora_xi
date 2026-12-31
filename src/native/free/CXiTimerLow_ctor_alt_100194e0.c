/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100194e0 */
#define XI_TYPED
#include "CXiTimerLow_ctor_alt_100194e0.h"
#include "CXiTimer_ctor_alt_10019270.h"

void CXiTimerLow_ctor_alt(struct o_100194e0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10019270_100194e0(uintptr_t);

    param_1->f_0 = (uintptr_t)c_1032a118;
        pnx_tail_10019270_100194e0((uintptr_t)((struct o_10019270_0 *)((struct o_10019250_0 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_ctor_alt(a0, a1, a2, a3) CXiTimerLow_ctor_alt((struct o_100194e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
