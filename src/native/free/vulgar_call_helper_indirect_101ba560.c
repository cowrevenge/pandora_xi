/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba560 */
#define XI_TYPED
#include "vulgar_call_helper_indirect_101ba560.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void vulgar_call_helper_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-4) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)((struct o_101ba280_1 *)(*out_ecx)), (*out_eax), out_edx)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vulgar_call_helper_indirect(a0, a1, a2, a3) (XI_SP(a0) vulgar_call_helper_indirect((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
