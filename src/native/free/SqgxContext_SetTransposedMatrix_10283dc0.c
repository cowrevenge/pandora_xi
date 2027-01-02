/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283dc0 */
#define XI_TYPED
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "M4fTranspose_1027f090.h"

void SqgxContext_SetTransposedMatrix(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    t1 = (uintptr_t)(&((struct o_n22677 *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_32c[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_790)])->a_0[(int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_78c)]);
    M4fTranspose((struct o_10003890_v407 *)t1, (struct o_10003890_v407 *)param_1);
    g_109a2730.a_0[0].f_0_4 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetTransposedMatrix(a0, a1, a2, a3) SqgxContext_SetTransposedMatrix((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
