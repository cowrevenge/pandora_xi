/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_compute_1001e3d0.h"

uint32_t YmCameraManager_YmCameraManager_compute(struct YmCameraManager *self, uint32_t arg, uint32_t eax_in, uint32_t edx, uint32_t *out_edx)
{
const uint8_t al = (uint8_t)arg;

    if ((int32_t)(int8_t)al <= 3)
    {
        const uint32_t edx = (uint32_t)(int32_t)(int8_t)al;
        *out_edx = edx;

        const uint32_t addr = edx + (uint32_t)(uintptr_t)(self) + 0x30u;
        const uint32_t loaded = (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));

        return (eax_in & 0xFFFFFF00u) | loaded;
    }
    else
    {
        const uint32_t addr = (uint32_t)(uintptr_t)(self) + 0x33u;
        const uint32_t loaded = (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0));

        return loaded;
    }
    return 0u;
}
