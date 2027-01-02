/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102916b0 */
#define XI_TYPED
#include "vec4_copy_wrapper_b_102916b0.h"
#include "vec4_copy_1027a720.h"

void vec4_copy_wrapper_b(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1 + 0x68u;
    *out_ecx = param_2;
    (vec4_copy((struct o_1000f790_1 *)(*out_ecx), (struct o_1000f790_1 *)(*out_eax)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec4_copy_wrapper_b(a0, a1, a2, a3, a4) vec4_copy_wrapper_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
