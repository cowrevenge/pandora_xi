/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160ed0 */
#define XI_TYPED
#include "CTkMenuResource_reset_thunk_a_wrapper_10160ed0.h"

void CTkMenuResource_reset_thunk_a_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_10160ef0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_reset_thunk_a_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMenuResource_reset_thunk_a_wrapper((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
