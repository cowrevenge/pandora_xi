/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetActerIfValidMax5_wrapper_10203460.h"

uint32_t YkWindows_GetActerIfValidMax5_wrapper(uint32_t param, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = param;
    uint32_t edx = (XI_GLOBAL(uint32_t, 0x106643DCu));

    *out_eax = eax;
    *out_edx = edx;

    (void)pnx_gcall(0x10203480u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(eax));

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
