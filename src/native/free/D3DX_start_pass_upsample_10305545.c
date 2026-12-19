/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305545.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_start_pass_upsample_10305545.h"

uint32_t D3DX_start_pass_upsample(uint32_t *param, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
    uint32_t edx = 0u;
    uint32_t eax = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 412u))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 272u))));
    *out_edx = edx;

    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(edx));

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param) + 96u))));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(eax));

    return eax;
    return eax;
}
