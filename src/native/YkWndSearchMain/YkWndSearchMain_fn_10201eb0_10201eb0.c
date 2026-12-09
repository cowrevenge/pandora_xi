/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"

uint32_t YkWndSearchMain_fn_10201eb0(uint32_t param)
{
uint32_t eax = param;

    if ((uint8_t)xi_ld8(XI_PTR(unsigned char *, param) + (122)) == 0u)
    {
        return eax & 0xFFFFFF00u;
    }

    if ((uint16_t)xi_ld16(XI_PTR(unsigned char *, param) + (28)) < 0x700u)
    {
        return eax & 0xFFFFFF00u;
    }

    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
