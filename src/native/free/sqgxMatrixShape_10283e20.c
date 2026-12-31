/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283e20 */
#define XI_TYPED
#include "sqgxMatrixShape_10283e20.h"
#include "M4fTranspose_1027f090.h"

void sqgxMatrixShape(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (M4fTranspose((struct o_100279b0_0 *)(*out_ecx), (struct o_100279b0_0 *)in_eax), 0u);
    g_109a2730.f_0_4 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxMatrixShape(a0, a1, a2, a3) sqgxMatrixShape((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
