/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101907e0 */
#define XI_TYPED
#include "YmDrawString_wrapper_101907e0.h"

void YmDrawString_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_4;
    *out_ecx = param_3;
    *out_edx = param_2;
    XI_CALL_AT(0, (uintptr_t)c_1011c080, 0x7u, (uintptr_t)param_4, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 8u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)0u, (uintptr_t)param_4, (uintptr_t)0x44u, (uintptr_t)0x3f800000u, (uintptr_t)0x3f800000u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDrawString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmDrawString_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
