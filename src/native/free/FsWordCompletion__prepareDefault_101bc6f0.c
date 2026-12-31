/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion__prepareDefault_101bc6f0.h"
#include "FsWordCompletion_find_category_101bb070.h"

uint32_t FsWordCompletion__prepareDefault(unsigned char *self, uint32_t saved_ecx, uint32_t saved_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t callee_result = 0u;
const uint32_t arg = 0x00010203u;

    callee_result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(FsWordCompletion_find_category((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg, &pnx_callee_edx)));
    xi_st32(self + (8), (uint32_t)(callee_result));

    *out_esi = saved_esi;
    *out_ecx = saved_ecx;

    return (callee_result & 0xFFFFFF00u) | 1u;
    return 0u;
}
