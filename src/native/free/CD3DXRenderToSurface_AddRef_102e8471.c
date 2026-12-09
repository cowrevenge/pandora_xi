/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8471.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_AddRef_102e8471.h"

uint32_t CD3DXRenderToSurface_AddRef(uint32_t arg1)
{
xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u));
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return 0u;
}
