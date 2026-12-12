/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6f16.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixMultiply_102d6f16.h"

void init_D3DXMatrixMultiply(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102e7670u)(1u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc41cu))))(t1, t2, t3); return;
    return;
}
