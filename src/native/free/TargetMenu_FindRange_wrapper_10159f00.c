/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FindRange_wrapper_10159f00.h"
#include "TargetMenu_FindRange_10159eb0.h"

uint32_t TargetMenu_FindRange_wrapper(uint32_t param, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = TargetMenu_FindRange(param, 0u, &pnx_callee_edx);


    eax = (eax & 0xFFFFFF00u) | (uint32_t)((eax != 0u) ? 1u : 0u);

    *out_edx = edx;
    return eax;
    return eax;
}
