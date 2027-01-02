/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064400 */
#define XI_TYPED
#include "script_define_get_float_10064400.h"

uint32_t script_define_get_float(struct o_100496f0_v3486 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_18);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_define_get_float(a0, a1, a2, a3) script_define_get_float((struct o_100496f0_v3486 *)(uintptr_t)(a0), (a1), (a2), (a3))
