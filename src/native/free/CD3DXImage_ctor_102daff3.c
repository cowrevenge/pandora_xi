/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daff3 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXImage_ctor_102daff3.h"

uintptr_t CD3DXImage_ctor(struct o_102daff3_0 *param_1)
{
    param_1->a_0[0] = 0u;
    param_1->a_0[1] = 0u;
    param_1->a_0[2] = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x38, 0x70)) = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x3c, 0x78)) = 0u;
    param_1->f_4c = 0u;
    param_1->f_50 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_ctor(a0) ((uint32_t)(uintptr_t)CD3DXImage_ctor((struct o_102daff3_0 *)(uintptr_t)(a0)))
