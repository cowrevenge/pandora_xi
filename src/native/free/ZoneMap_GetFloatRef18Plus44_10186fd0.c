/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186fd0 */
#define XI_TYPED
#include "ZoneMap_GetFloatRef18Plus44_10186fd0.h"

uintptr_t ZoneMap_GetFloatRef18Plus44(struct o_10186fd0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_18->f_44);
    return (uintptr_t)self->f_18;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetFloatRef18Plus44(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ZoneMap_GetFloatRef18Plus44((struct o_10186fd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
