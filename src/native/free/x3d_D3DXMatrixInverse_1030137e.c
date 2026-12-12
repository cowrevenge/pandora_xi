/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030137e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixInverse_1030137e.h"

uint32_t x3d_D3DXMatrixInverse(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;

    { /* femms  */  }
    *out_edx = in_edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1030104au)(arg1, arg2, arg3);
    t1 = machine_edx;
    { /* femms  */  }
    *out_edx = t1;
    return arg1;
    return 0u;
}
