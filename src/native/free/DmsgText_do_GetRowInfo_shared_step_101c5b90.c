/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5b90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"

uintptr_t DmsgText_do_GetRowInfo_shared_step(struct o_n21813 **self, uint32_t index, uintptr_t ecx, uintptr_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((int32_t)index) >= 0)
    {
        goto L_101c5b9d;
    }
    return 0u;
L_101c5b9d:;
    return (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)(*self) + ((int32_t)index) * XI_BY(16, 32)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_GetRowInfo_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_do_GetRowInfo_shared_step((struct o_n21813 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
