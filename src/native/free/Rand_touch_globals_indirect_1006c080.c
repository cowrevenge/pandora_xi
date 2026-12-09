/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Rand_touch_globals_indirect_1006c080.h"

uint32_t Rand_touch_globals_indirect(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032c148u))));
    return in_eax;
    return 0u;
}
