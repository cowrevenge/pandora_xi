/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "merit_get_record_100e4c00.h"

uint32_t merit_get_record(uint32_t arg1, uint32_t arg2)
{
uint32_t ecx;

    if (arg1 == 0u) goto L_100e4c28;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (184320)) == 0u) goto L_100e4c28;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (184320));
    if ((uint16_t)arg2 >= xi_ld16(XI_PTR(unsigned char *, arg1) + (184318))) goto L_100e4c28;
    return ecx + (uint16_t)arg2 * 4u;
L_100e4c28: ;
    return 0u;
    return 0u;
}
