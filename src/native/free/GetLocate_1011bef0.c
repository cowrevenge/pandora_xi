/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLocate_1011bef0.h"

uint32_t GetLocate(uint32_t arg1)
{
if ((int16_t)arg1 >= 0) goto L_1011bf12;
    if ((int16_t)arg1 <= -256) goto L_1011bf12;
    return xi_ld32(XI_PTR(unsigned char *, 0x1036c200u - ((uint32_t)(int16_t)arg1 << 2u)));
L_1011bf12: ;
    return 0x80808080u;
    return 0u;
}
