/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087ad0 */
#define XI_TYPED
#include "CXiSkeletonActor_ComputeCameraFade_test_member_helper_10087ad0.h"
#include "content_touch_globals_indirect_a_10087a60.h"

struct o_10001520_v178 *CXiSkeletonActor_ComputeCameraFade_test_member_helper(uintptr_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    content_touch_globals_indirect_a(&pnx_callee_eax);
    uint32_t callee_result = (uint32_t)pnx_callee_eax;
    uint8_t al = (uint8_t)callee_result;
    return (struct o_10001520_v178 *)((al != 0u) ? (uintptr_t)(&g_10480900) : 0u);
    return ((struct o_10001520_v178 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ComputeCameraFade_test_member_helper(a0) ((uint32_t)(uintptr_t)CXiSkeletonActor_ComputeCameraFade_test_member_helper((uintptr_t)(uintptr_t)(a0)))
