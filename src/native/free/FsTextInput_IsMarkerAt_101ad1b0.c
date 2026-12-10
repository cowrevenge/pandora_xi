/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uint32_t FsTextInput_IsMarkerAt(uint32_t first, uint32_t second)
{
uint32_t eax = second;
    uint32_t ecx = first;

    if (xi_ld8(XI_PTR(unsigned char *, ecx + eax)) == 0xFDu)
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = (eax & 0xFFFFFF00u);
    }

    return eax;
    return eax;
}
