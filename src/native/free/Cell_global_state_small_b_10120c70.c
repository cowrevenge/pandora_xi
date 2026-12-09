/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_global_state_small_b_10120c70.h"

uint32_t Cell_global_state_small_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (592)) - 0x80u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u))));
    return t1;
    return 0u;
}
