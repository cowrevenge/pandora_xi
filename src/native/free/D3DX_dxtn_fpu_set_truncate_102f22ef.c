/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f22ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"

void D3DX_dxtn_fpu_set_truncate(unsigned char *self, uint32_t in_fcw, uint32_t *out_fcw)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)in_fcw | 0xc00u);
    t2 = in_fcw;
    *out_fcw = (uint16_t)t1;
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)t2);
    XI_GLOBAL(uint32_t, 0x109b262cu) = (uint32_t)(t3);
;
    return;
}
