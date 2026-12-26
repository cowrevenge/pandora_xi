/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ComputeCameraFade_test_member_helper_10087ad0.h"
#include "content_touch_globals_indirect_a_10087a60.h"

uint32_t CXiSkeletonActor_ComputeCameraFade_test_member_helper(uint32_t eax)
{
    uint32_t pnx_callee_eax = 0u;
    content_touch_globals_indirect_a(&pnx_callee_eax);
    const uint32_t callee_result = pnx_callee_eax;
    const uint8_t al = (uint8_t)callee_result;

    /*
       neg al sets CF = (al != 0).
       sbb eax, eax then makes eax = 0 if CF == 0, or 0xFFFFFFFF if CF == 1.
       and eax, 0x10480900 yields either 0 or 0x10480900.
    */
    return (al != 0u) ? (uint32_t)0x10480900u : 0u;
    return eax;
}
