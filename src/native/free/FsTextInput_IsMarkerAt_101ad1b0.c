/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uint32_t FsTextInput_IsMarkerAt(uint32_t first, uint32_t second)
{
    uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, first + second));
    if ((uint8_t)t1 == 0xfdu) goto L_101ad1c3;
    return second & 0xffffff00u;
L_101ad1c3: ;
    return (second & 0xffffff00u) | 1u;
}
