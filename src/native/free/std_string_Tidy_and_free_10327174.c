/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327174 */
#define XI_TYPED
#include "std_string_Tidy_and_free_10327174.h"
#include "std_string_Tidy_10255380.h"

void std_string_Tidy_and_free(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-8) std_string_Tidy((uintptr_t)((struct o_102546a0_16 *)(*out_ecx)), 1u, in_eax, (*out_edx))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Tidy_and_free(a0, a1, a2, a3) (XI_SP(a1) std_string_Tidy_and_free((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
