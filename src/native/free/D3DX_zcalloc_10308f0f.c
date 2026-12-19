/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10308f0f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_zcalloc_10308f0f.h"

uint32_t D3DX_zcalloc(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t in_eax, uint32_t *out_edx)
{
(void)param1;

    pnx_gcall(0x103175f0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param2), (uint32_t)(uintptr_t)(param3));

    *out_edx = (*out_edx);
    return in_eax;
    return 0u;
}
