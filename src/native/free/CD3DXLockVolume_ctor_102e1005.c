/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1005 */
#define XI_TYPED
#include "CD3DXLockVolume_ctor_102e1005.h"

uintptr_t CD3DXLockVolume_ctor(uintptr_t *param_1)
{
    uintptr_t t1;
    t1 = *param_1;
    *param_1 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockVolume_ctor(a0) ((uint32_t)(uintptr_t)CD3DXLockVolume_ctor((uintptr_t *)(uintptr_t)(a0)))
