/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101938d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_TestBit_101938d0.h"

uint32_t TextInputFiles_TestBit(uint32_t value, uint32_t shift, uint32_t edx_in, uint32_t *out_edx)
{
uint32_t eax = 1u << (shift & 31u);
    uint32_t al = ((value & eax) != 0u) ? 1u : 0u;

    eax = (eax & 0xFFFFFF00u) | al;

    *out_edx = edx_in;
    return eax;
    return eax;
}
