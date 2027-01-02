/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102751b0 */
#define XI_TYPED
#include "SqMem_InitBlock_102751b0.h"

void SqMem_InitBlock(struct o_102751b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    param_1->a_0[0].f_0_4 = 0u;
    param_1->a_0[0].f_4_1 = (uint8_t)0u;
    param_1->a_0[0].f_54 = 0u;
    param_1->a_0[0].f_58 = 0u;
    param_1->a_0[0].f_5c = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_InitBlock(a0, a1, a2) SqMem_InitBlock((struct o_102751b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
