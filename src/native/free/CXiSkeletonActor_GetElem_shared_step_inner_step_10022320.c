/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetElem_shared_step_inner_step_10022320.h"

uint32_t CXiSkeletonActor_GetElem_shared_step_inner_step(uint32_t index)
{
if ((int32_t)index >= 9)
    {
        return 0xFFFFFFFFu;
    }
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, index + 0x1032a41cu)));
    return 0u;
}
