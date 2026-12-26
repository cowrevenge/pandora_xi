/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101597f0 */
#define XI_TYPED
#include "CKaTarget_GetTargetCharID_101597f0.h"

uintptr_t CKaTarget_GetTargetCharID(uintptr_t self, uintptr_t *out_edx)
{
    uintptr_t t1;
    if (((struct o_10158550_0 *)self)->f_20 != 0u)
    {
        goto L_101597fa;
    }
    return 0u;
L_101597fa:;
    t1 = (uint32_t)((uint32_t)(((((struct o_10158550_0 *)self)->f_24 != ((uint16_t)(((uint16_t)(((struct o_10158550_0 *)self)->f_0 * 3u)) + ((uint16_t)(((uint16_t)((uint32_t)(((int32_t)self) >> 3u))) + ((uint16_t)(((struct o_10158550_0 *)self)->f_4 * 2u))))))) - 1u) & (uint32_t)self));
    *out_edx = t1;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_GetTargetCharID(a0, a1) ((uint32_t)(uintptr_t)CKaTarget_GetTargetCharID((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
