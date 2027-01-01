/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129f00 */
#define XI_TYPED
#include "mojishadow_10129f00.h"

void mojishadow(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_1011c080, 0x7u, (uintptr_t)param_5, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 8u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, (uintptr_t)param_5, (uintptr_t)0x44u, (uintptr_t)0x3f800000u, (uintptr_t)0x3f800000u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) mojishadow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
