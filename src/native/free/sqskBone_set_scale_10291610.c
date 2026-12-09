/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_set_scale_10291610.h"
#include "sq_vec3_copy_10274670.h"

void sqskBone_set_scale(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg1 = arg_0x4;
    const uint32_t arg1_mod = arg1 + 0x78u;
    const uint32_t arg2 = arg_0x8;

    arg_0x4 = (uint32_t)(arg1_mod);

    (sq_vec3_copy(XI_CAST(uint32_t *, arg1_mod), XI_CAST(uint32_t *, arg2)), 0u);
}
