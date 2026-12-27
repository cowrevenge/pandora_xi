/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e3d0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_compute_1001e3d0.h"

uint32_t YmCameraManager_YmCameraManager_compute(struct o_1001e3d0_0 *self, uint32_t arg, uint32_t eax_in, uint32_t edx, uintptr_t *out_edx)
{
    uint8_t al = (uint8_t)arg;
    if (((int32_t)((int8_t)al)) <= 3)
    {
        uint32_t edx = (uint32_t)((int32_t)((int8_t)al));
        *out_edx = edx;
        uint8_t *addr = &self->a_30[(int32_t)edx];
        uint32_t loaded = (uint32_t)(*addr);
        return (eax_in & 0xFFFFFF00u) | loaded;
    }
    else
    {
        uint8_t *addr = (uint8_t *)(&self->p_33);
        uint32_t loaded = (uint32_t)(*addr);
        return loaded;
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_compute(a0, a1, a2, a3, a4) YmCameraManager_YmCameraManager_compute((struct o_1001e3d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
