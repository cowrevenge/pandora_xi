/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1021.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t CD3DXLockSurface_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t result;

    result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
    *out_edx = in_edx;
    return result;
    return 0u;
}
