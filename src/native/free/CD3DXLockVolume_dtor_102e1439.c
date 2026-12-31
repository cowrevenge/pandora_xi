/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1439 */
#define XI_TYPED
#include "CD3DXLockVolume_dtor_102e1439.h"
#include "CD3DXLockVolume_Unlock_102e100b.h"

uint32_t CD3DXLockVolume_dtor(struct o_100446a0_v227 ***self)
{
    uintptr_t pnx_callee_ecx = 0u;
    return CD3DXLockVolume_Unlock(self, &pnx_callee_ecx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockVolume_dtor(a0) CD3DXLockVolume_dtor((struct o_100446a0_v227 ***)(uintptr_t)(a0))
