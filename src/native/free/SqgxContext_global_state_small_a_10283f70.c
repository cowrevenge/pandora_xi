/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_global_state_small_a_10283f70.h"

void SqgxContext_global_state_small_a(float arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d2 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t1) + (1904), (uint32_t)((float)d2));
    XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1u);
;
    return;
}
