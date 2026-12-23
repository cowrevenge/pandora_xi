/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030137e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "x3d_D3DXMatrixInverse_1030137e.h"
#include "x3d_D3DXMatrixInverse_inline_1030104a.h"

uint32_t x3d_D3DXMatrixInverse(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;

    { /* femms  */  }
    *out_edx = in_edx;
    x3d_D3DXMatrixInverse_inline(arg1, arg2, arg3, 0u, (*out_edx), 0u, (pnx_esp - 0x10u));
    t1 = (*out_edx);
    { /* femms  */  }
    *out_edx = t1;
    return arg1;
    return 0u;
}
