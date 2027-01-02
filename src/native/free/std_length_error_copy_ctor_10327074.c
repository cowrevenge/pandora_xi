/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327074 */
#define XI_TYPED
#include "std_length_error_copy_ctor_10327074.h"
#include "std_logic_error_copy_ctor_10326fa1.h"

void std_length_error_copy_ctor(struct o_10327074_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    (XI_AT(-12) std_logic_error_copy_ctor((uintptr_t)param_1, (struct o_10326fa1_1 *)param_2, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0, 0u, 0u, 0u, 0u, out_edx));
    param_1->f_0 = (uintptr_t)c_1034b46c;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_length_error_copy_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) std_length_error_copy_ctor((struct o_10327074_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
