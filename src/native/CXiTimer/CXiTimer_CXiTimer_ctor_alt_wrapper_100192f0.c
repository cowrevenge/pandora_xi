/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100192f0 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_ctor_alt_wrapper_100192f0.h"
#include "CXiTimer_ctor_alt_10019270.h"

void CXiTimer_CXiTimer_ctor_alt_wrapper(struct o_10019270_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    param_1->f_0 = (uintptr_t)c_1032a0c4;
    CXiTimer_ctor_alt((struct o_10019270_0 *)((struct o_100192f0_2 *)(*out_ecx)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_ctor_alt_wrapper(a0, a1, a2, a3) CXiTimer_CXiTimer_ctor_alt_wrapper((struct o_10019270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
