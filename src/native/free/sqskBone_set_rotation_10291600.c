/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_set_rotation_10291600.h"
#include "vec4_copy_1027a720.h"

void sqskBone_set_rotation(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg1 = arg_0x4;
    uint32_t arg2 = arg_0x8;

    arg1 += 0x68u;
    arg_0x4 = (uint32_t)(arg1);

    *out_ecx = arg1;

    (vec4_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
}
