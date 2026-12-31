/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e560 */
#define XI_TYPED
#include "CTkDelivery_forward_to_OnDestroyPrimitive_1012e560.h"

void CTkDelivery_forward_to_OnDestroyPrimitive(struct o_100030c0_v14 **self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)(*self)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*self), (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_forward_to_OnDestroyPrimitive(a0, a1) CTkDelivery_forward_to_OnDestroyPrimitive((struct o_100030c0_v14 **)(uintptr_t)(a0), (a1))
