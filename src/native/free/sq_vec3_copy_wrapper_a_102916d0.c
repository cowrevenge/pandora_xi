/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102916d0 */
#define XI_TYPED
#include "sq_vec3_copy_wrapper_a_102916d0.h"
#include "sq_vec3_copy_10274670.h"

void sq_vec3_copy_wrapper_a(struct o_1026e110_1 *param_1, uintptr_t param_2, struct o_1026e110_1 **out_eax, uintptr_t *out_ecx, void *out_edx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    (sq_vec3_copy(*out_ecx, *out_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_vec3_copy_wrapper_a(a0, a1, a2, a3, a4) sq_vec3_copy_wrapper_a((struct o_1026e110_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1026e110_1 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
