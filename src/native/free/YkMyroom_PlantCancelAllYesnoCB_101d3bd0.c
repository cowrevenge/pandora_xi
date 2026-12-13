/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_PlantCancelAllYesnoCB_101d3bd0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uint32_t YkMyroom_PlantCancelAllYesnoCB(uint32_t byte_arg, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax = (in_eax & 0xFFFFFF00u) | (uint8_t)byte_arg;
    *out_eax = eax;

    if ((uint8_t)byte_arg == 0u)
    {
        *out_edx = in_edx;
        return eax;
    }

    const uint32_t self = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_ecx = self;

    (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, self), 1u, 1u, 0u, 0u, 0u, self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
