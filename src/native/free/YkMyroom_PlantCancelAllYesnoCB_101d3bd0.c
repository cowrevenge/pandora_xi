/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_PlantCancelAllYesnoCB_101d3bd0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uint32_t YkMyroom_PlantCancelAllYesnoCB(uint32_t byte_arg, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((uint8_t)byte_arg == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)byte_arg;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 1u, (in_eax & 0xffffff00u) | (uint8_t)byte_arg, reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}
