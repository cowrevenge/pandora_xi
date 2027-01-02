/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b70a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_incrementSelector_101b70a0.h"

uint32_t FsTextInput_incrementSelector(struct o_101b70a0_0 *param_1)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = param_1->f_ec30 + 1u;
    t2 = param_1->f_ec28;
    param_1->f_ec30 = t1;
    t3 = (uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c84, 0x9adc))) + 1u;
    t4 = (-(t3 != t2)) & t3;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c84, 0x9adc)) = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_incrementSelector(a0) FsTextInput_incrementSelector((struct o_101b70a0_0 *)(uintptr_t)(a0))
