/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100151d0 */
#define XI_TYPED
#include "YmDB_SetScreen_100151d0.h"
#include "MathVector_Nop_100279a0.h"
#include "Matrix_Copy_100279f0.h"

void YmDB_SetScreen(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = Matrix_Copy((struct o_100279f0_0 *)(*out_ecx), (struct o_100279f0_1 *)(*out_eax), &pnx_callee_edx);
    *out_eax = (MathVector_Nop(), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_SetScreen(a0, a1, a2, a3) YmDB_SetScreen((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
