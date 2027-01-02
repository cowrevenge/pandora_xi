/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186f60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiArea_GetCharaLightPower_10186f60.h"

uintptr_t XiArea_GetCharaLightPower(struct o_10186f60_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)(*(float *)((unsigned char *)(self->f_18) + XI_BY(0x24, 0x48))));
    return (uintptr_t)self->f_18;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCharaLightPower(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiArea_GetCharaLightPower((struct o_10186f60_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
