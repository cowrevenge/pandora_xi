/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100826d0 */
#define XI_TYPED
#include "XiActor_IsMotionLock_v_100826d0.h"

void XiActor_IsMotionLock_v(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsMotionLock_v(a0) XiActor_IsMotionLock_v((uintptr_t *)(uintptr_t)(a0))
