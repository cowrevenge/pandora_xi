/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_output_value_10307b10.h"

uint32_t D3DX_output_value(unsigned char *self, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) * 0xffu + (uint32_t)((int32_t)(arg3 - (uint32_t)((int32_t)arg3 >> 0x1fu)) >> 1u));
    t2 = xi_divs(t1, arg3);
    t3 = xi_mods(t1, arg3);
    *out_edx = t3;
    return t2;
    return 0u;
}
