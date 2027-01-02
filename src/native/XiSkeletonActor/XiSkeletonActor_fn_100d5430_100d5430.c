/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d5430_100d5430.h"

uintptr_t XiSkeletonActor_fn_100d5430(struct o_100d5430_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((((((uint8_t)arg1) != 0u) << 0x17u) ^ (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)))) & 0x800000u) ^ (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)));
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t1;
    *out_edx = t1;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d5430(a0, a1, a2) ((uint32_t)(uintptr_t)XiSkeletonActor_fn_100d5430((struct o_100d5430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
