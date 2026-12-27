/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022320 */
#define XI_TYPED
#include "CXiSkeletonActor_GetElem_shared_step_inner_step_10022320.h"

uint32_t CXiSkeletonActor_GetElem_shared_step_inner_step(uintptr_t index)
{
    if (((int32_t)index) >= 9)
    {
        return 0xFFFFFFFFu;
    }
    return (uint32_t)((uint32_t)((uint32_t)((int32_t)((int8_t)g_1032a41c[(int32_t)((uint32_t)index)]))));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetElem_shared_step_inner_step(a0) CXiSkeletonActor_GetElem_shared_step_inner_step((uintptr_t)(uintptr_t)(a0))
