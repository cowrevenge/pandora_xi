/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8ba1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_AddRef_102e8ba1.h"

uint32_t CD3DXRenderToEnvMap_AddRef(uint32_t param)
{
const uint32_t addr = param + 4u;

    uint32_t v = xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    v += 1u;
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(v));

    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}
