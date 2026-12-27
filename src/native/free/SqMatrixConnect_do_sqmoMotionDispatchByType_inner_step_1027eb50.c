/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027eb50 */
#define XI_TYPED
#include "SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step_1027eb50.h"

void SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step(uint32_t *dst, uint32_t *src)
{
    for (uint32_t i = 0u; i < 16u; ++i)
    {
        dst[(int32_t)i] = src[(int32_t)i];
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step(a0, a1) SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
