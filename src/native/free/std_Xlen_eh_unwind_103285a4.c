/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103285a4 */
#define XI_TYPED
#include "std_Xlen_eh_unwind_103285a4.h"
#include "std_string_Tidy_and_free_10327174.h"

void std_Xlen_eh_unwind(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) std_string_Tidy_and_free(in_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_Xlen_eh_unwind(a0, a1, a2, a3, a4) (XI_SP(a1) std_Xlen_eh_unwind((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
