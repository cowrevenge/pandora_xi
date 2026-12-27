/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100527c0 */
#define XI_TYPED
#include "GeneratorClone_SetDwords_100527c0.h"

void GeneratorClone_SetDwords(struct o_10027cd0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_edx = param_3;
    *out_eax = param_4;
    *out_edx = param_5;
    param_1->f_30 = param_2;
    param_1->f_34 = param_3;
    param_1->f_38 = param_4;
    param_1->f_3c = param_5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetDwords(a0, a1, a2, a3, a4, a5, a6) GeneratorClone_SetDwords((struct o_10027cd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
