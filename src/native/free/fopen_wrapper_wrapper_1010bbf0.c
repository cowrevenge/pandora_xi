/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010bbf0 */
#define XI_TYPED
#include "fopen_wrapper_wrapper_1010bbf0.h"
#include "fopen_wrapper_1010c770.h"

void fopen_wrapper_wrapper(struct o_10001520_v178 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-12) fopen_wrapper((struct o_100013c0_t3 *)param_1, param_2, out_eax, out_edx)), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fopen_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) fopen_wrapper_wrapper((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
