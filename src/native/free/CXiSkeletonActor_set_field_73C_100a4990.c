/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4990 */
#define XI_TYPED
#include "CXiSkeletonActor_set_field_73C_100a4990.h"

void CXiSkeletonActor_set_field_73C(struct o_100a4990_0 *param_1, uint32_t param_2)
{
    param_1->f_73c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_set_field_73C(a0, a1) CXiSkeletonActor_set_field_73C((struct o_100a4990_0 *)(uintptr_t)(a0), (a1))
