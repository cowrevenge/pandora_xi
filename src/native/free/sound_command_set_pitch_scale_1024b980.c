/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_pitch_scale_1024b980.h"

void sound_command_set_pitch_scale(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;

    d1 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10330250u)));
    XI_GLOBAL(uint32_t, 0x106690ecu) = (float)d1;
;
    return;
}
