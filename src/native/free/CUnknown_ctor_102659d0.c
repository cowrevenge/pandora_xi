/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102659d0 */
#define XI_TYPED
#include "CUnknown_ctor_102659d0.h"

void CUnknown_ctor(struct o_1001abf0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax)
{
    param_1->f_0 = (uintptr_t)c_10340924;
    XI_CALL((uintptr_t)c_10265960, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    if (param_3 == 0)
    {
        param_3 = (uintptr_t)param_1;
    }
    param_1->f_4 = param_3;
    param_1->f_8 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_ctor(a0, a1, a2, a3, a4, a5, a6) CUnknown_ctor((struct o_1001abf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
