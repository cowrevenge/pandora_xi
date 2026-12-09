/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102915d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_set_translation_102915d0.h"
#include "sq_vec3_copy_10274670.h"

void sqskBone_set_translation(uint32_t *sp0, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg0 = arg_0x4;
    const uint32_t adj = arg0 + 0x5Cu;

    arg_0x4 = (uint32_t)(adj);

    /*
     * The original tail-jumps to 0x10274670 with the same stack layout.
     * The target is documented as ending in a bare ret, so the caller pops
     * its stack arguments.  Pass the two stack arguments through explicitly.
     */
    (sq_vec3_copy(XI_CAST(uint32_t *, adj), XI_CAST(uint32_t *, arg_0x8)), 0u);
}
