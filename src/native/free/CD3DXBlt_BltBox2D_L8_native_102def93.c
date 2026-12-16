/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102def93.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_L8_native_102def93.h"

uint32_t CD3DXBlt_BltBox2D_L8_native(unsigned char *self, uint32_t in_fcw, uint32_t *out_fcw)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;

    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw | 0xc00u);
    t2 = in_fcw;
    *out_fcw = (uint16_t)t1;
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)t2);
    XI_GLOBAL(uint32_t, 0x109b1a48u) = (uint32_t)(t3);
;
    return t3;
    return 0u;
}
