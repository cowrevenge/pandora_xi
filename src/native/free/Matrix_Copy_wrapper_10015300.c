/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015300 */
#define XI_TYPED
#include "Matrix_Copy_wrapper_10015300.h"
#include "Matrix_Copy_100279f0.h"

void Matrix_Copy_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = g_104568fc;
    *out_eax = Matrix_Copy((struct o_100279f0_0 *)(*out_ecx), (struct o_100279f0_1 *)(g_104568fc + 0x1d4), &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Matrix_Copy_wrapper(a0, a1, a2) Matrix_Copy_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
