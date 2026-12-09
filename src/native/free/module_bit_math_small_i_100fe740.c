/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_i_100fe740.h"

uint32_t module_bit_math_small_i(uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_eax)
{
if (arg3 == 3u) goto L_100fe74a;
    return in_eax & 0xffffff00u;
L_100fe74a: ;
    if (arg1 == 0u) goto L_100fe755;
    return arg1 & 0xffffff00u;
L_100fe755: ;
    return xi_ld16(XI_PTR(unsigned char *, arg4) + (0)) != 0u;
    return 0u;
}
