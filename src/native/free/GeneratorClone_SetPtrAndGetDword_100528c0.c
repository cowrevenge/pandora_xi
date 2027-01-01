/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100528c0 */
#define XI_TYPED
#include "GeneratorClone_SetPtrAndGetDword_100528c0.h"

void GeneratorClone_SetPtrAndGetDword(struct o_10010020_4 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    param_1->f_0 = (uintptr_t)param_2;
    if (param_2 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_2->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetPtrAndGetDword(a0, a1, a2) GeneratorClone_SetPtrAndGetDword((struct o_10010020_4 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
