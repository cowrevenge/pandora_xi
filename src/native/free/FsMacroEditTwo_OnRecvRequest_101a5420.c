/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5420 */
#define XI_TYPED
#include "FsMacroEditTwo_OnRecvRequest_101a5420.h"

void FsMacroEditTwo_OnRecvRequest(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    if (((param_1 == 8) || (param_1 == 0x20)) || (param_1 == 0x800))
    {
        XI_CALL_AT(0, (uintptr_t)c_10150cc0, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)0u, (uintptr_t)2u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a1) FsMacroEditTwo_OnRecvRequest((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
