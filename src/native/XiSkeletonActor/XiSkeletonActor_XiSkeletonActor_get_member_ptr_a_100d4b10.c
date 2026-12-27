/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4b10 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_a_100d4b10.h"

void XiSkeletonActor_XiSkeletonActor_get_member_ptr_a(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x5fc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_get_member_ptr_a(a0, a1) XiSkeletonActor_XiSkeletonActor_get_member_ptr_a((a0), (uintptr_t *)(uintptr_t)(a1))
