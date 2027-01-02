/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e160 */
#define XI_TYPED
#include "sq_vec3_copy_wrapper_1026e160.h"
#include "sq_vec3_copy_10274670.h"

void sq_vec3_copy_wrapper(struct o_1026e160_0 *param_1, struct o_1026e110_v1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = (uintptr_t)(&param_1->a_5c[0]);
    *out_edx = in_edx;
    t1 = sq_vec3_copy((struct o_10274670_0 *)param_2, (struct o_1010b4a0_v134 *)(&param_1->a_5c[0]));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_vec3_copy_wrapper(a0, a1, a2, a3, a4) sq_vec3_copy_wrapper((struct o_1026e160_0 *)(uintptr_t)(a0), (struct o_1026e110_v1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
