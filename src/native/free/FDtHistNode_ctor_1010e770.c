/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e770 */
#define XI_TYPED
#include "FDtHistNode_ctor_1010e770.h"

void FDtHistNode_ctor(struct o_10063180_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (*out_ecx);
    *out_ecx = param_2;
    *out_ecx = 0u;
    param_1->f_0 = param_2;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistNode_ctor(a0, a1, a2, a3) FDtHistNode_ctor((struct o_10063180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
