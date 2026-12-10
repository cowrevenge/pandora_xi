/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f58cd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jdiv_round_up_102f58cd.h"

uint32_t D3DX_jdiv_round_up(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_divs(arg1 + arg2 - 1u, arg2);
    t2 = xi_mods(arg1 + arg2 - 1u, arg2);
    *out_edx = t2;
    return t1;
    return 0u;
}
