/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266fd0 */
#define XI_TYPED
#include "CMediaPosition_ctor_inner_10266fd0.h"
#include "CUnknown_ctor_102659d0.h"

void CMediaPosition_ctor_inner(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (CUnknown_ctor((struct o_10018e50_0 *)((struct o_10017520_4 *)(*out_ecx)), param_2, param_3, param_3, 0u, (*out_edx), &pnx_callee_eax), 0u);
    ((struct o_101b91b0_0 *)param_1)->f_10 = 0;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaPosition_ctor_inner(a0, a1, a2, a3, a4, a5) CMediaPosition_ctor_inner((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
