/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a23b0 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_loadCallback_wrapper_101a23b0.h"

uintptr_t FsMacroContainer_FsMacroContainer_loadCallback_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    return XI_CALL_AT(0, (uintptr_t)c_101a1fe0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 4u, (uintptr_t)param_1, (uintptr_t)((uint32_t)((uint32_t)(param_2 + 4))), (uintptr_t)0x1db0u, (uintptr_t)param_2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_loadCallback_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FsMacroContainer_FsMacroContainer_loadCallback_wrapper((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
