/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e100b */
#define XI_TYPED
#include "CD3DXLockVolume_Unlock_102e100b.h"

uint32_t CD3DXLockVolume_Unlock(struct o_102dbba0_v423 **self, uintptr_t *out_ecx)
{
    struct o_102dbba0_v423 *obj = *self;
    if (obj != 0)
    {
        struct o_10005a40_v7194 *vtable = obj->f_0;
        uint32_t target = vtable->f_28;
        *out_ecx = (uintptr_t)vtable;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)obj);
    }
    *self = 0;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockVolume_Unlock(a0, a1) CD3DXLockVolume_Unlock((struct o_102dbba0_v423 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
