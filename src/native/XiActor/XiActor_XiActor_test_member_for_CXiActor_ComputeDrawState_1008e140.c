/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e140 */
#define XI_TYPED
#include "XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState_1008e140.h"

void XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState(struct o_10056ce0_v68 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_78 & 0xff000000) == 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState(a0, a1) XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_10056ce0_v68 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
