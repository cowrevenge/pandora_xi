/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcf70 */
#define XI_TYPED
#include "forward_to_TextInputFiles_ClearTwoBuffers_stub_101bcf70.h"
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

void forward_to_TextInputFiles_ClearTwoBuffers_stub(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_101bcf30_101bcf70(uintptr_t, uintptr_t);
    *param_1 = (uintptr_t)c_10337c5c;
    pnx_tail_101bcf30_101bcf70((uintptr_t)((struct o_101bcf30_0 *)((struct o_101bcf70_2 *)(*out_ecx))), (uintptr_t)(0u));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_TextInputFiles_ClearTwoBuffers_stub(a0, a1, a2, a3) forward_to_TextInputFiles_ClearTwoBuffers_stub((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
