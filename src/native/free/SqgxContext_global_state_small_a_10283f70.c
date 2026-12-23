/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_global_state_small_a_10283f70.h"

uint32_t SqgxContext_global_state_small_a(uint32_t pnx_sp0_src, float arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d2;
    uint32_t t1;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d2 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t1) + (1904), (float)((float)d2));
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1u);
;
    return t1;
    return 0u;
}
