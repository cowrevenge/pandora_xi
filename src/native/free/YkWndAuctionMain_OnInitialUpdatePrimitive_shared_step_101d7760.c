/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7760 */
#define XI_TYPED
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(void *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = arg1;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(arg1, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101d7771;
    }
    eax = t1;
    return eax;
L_101d7771:;
    return (eax & 0xffffff00u) | (((int8_t)(*(uint8_t *)(ecx + edx + 1328))) > 0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(a0, a1, a2, a3) YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
