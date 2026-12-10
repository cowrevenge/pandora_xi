/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetInfoMationString_100f0000.h"

uint32_t gcLoginSetInfoMationString(uint32_t src)
{
const uint32_t dst = 0x104CA438u;
    const uint32_t delta = dst - src;
    uint32_t p = src;
    uint32_t c;

    do {
        c = xi_ld8(XI_PTR(unsigned char *, p) + (0));
        xi_st8(XI_PTR(unsigned char *, p + delta), (uint8_t)((uint8_t)c));
        ++p;
    } while (c != 0u);

    return 0u;
    return 0u;
}
