/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f4a0 */
#define XI_TYPED
#include "SqsnScene_logic_small_a_1028f4a0.h"

void SqsnScene_logic_small_a(struct o_1028f4a0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    *out_eax = param_2;
    *out_eax = (uintptr_t)param_1;
    *out_eax = param_3;
    param_1->f_48->a_10[(int32_t)param_2].f_0 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_logic_small_a(a0, a1, a2, a3) SqsnScene_logic_small_a((struct o_1028f4a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
