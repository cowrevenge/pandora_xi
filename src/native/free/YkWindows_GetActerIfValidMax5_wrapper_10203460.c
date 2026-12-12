/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetActerIfValidMax5_wrapper_10203460.h"

uint32_t YkWindows_GetActerIfValidMax5_wrapper(uint32_t param, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = param;
    uint32_t edx = (XI_GLOBAL(uint32_t, 0x106643DCu));

    *out_eax = eax;
    *out_edx = edx;

    (void)((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10203480u)(edx, eax);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
