/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_PlantCancelAllYesnoCB_101d3bd0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uint32_t YkMyroom_PlantCancelAllYesnoCB(uint32_t byte_arg, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax = ((*out_eax) & 0xFFFFFF00u) | (uint8_t)byte_arg;
    *out_eax = eax;

    if ((uint8_t)byte_arg == 0u)
    {
        *out_edx = (*out_edx);
        return eax;
    }

    const uint32_t self = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_ecx = self;

    *out_eax = (pnx_gcall(0x101d3cc0u, 0x7u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, self)), (uint32_t)(uintptr_t)((*out_edx)), 3u, 1u, 1u, 0u), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
