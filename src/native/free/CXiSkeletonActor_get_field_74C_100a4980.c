/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4980 */
#define XI_TYPED
#include "CXiSkeletonActor_get_field_74C_100a4980.h"

void CXiSkeletonActor_get_field_74C(struct o_100a4980_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_74c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_get_field_74C(a0, a1) CXiSkeletonActor_get_field_74C((struct o_100a4980_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
