/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_step_ReturnZero_inner_step_102a5ff0.h"

uint32_t sqimTM2LoadFile_step_ReturnZero_inner_step(uint32_t arg1, uint32_t arg2)
{
if (xi_ld8(XI_PTR(unsigned char *, arg1) + (19)) == 4u) goto L_102a6021;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (18)) < 0) goto L_102a6021;
    if ((int32_t)(arg2 & 0x1fu) < 8) goto L_102a6025;
    if ((int32_t)(arg2 & 0x1fu) >= 16) goto L_102a6018;
    return arg2 + 8u;
L_102a6018: ;
    if ((int32_t)(arg2 & 0x1fu) >= 24) goto L_102a6025;
    return arg2 - 8u;
L_102a6021: ;
L_102a6025: ;
    return arg2;
    return 0u;
}
