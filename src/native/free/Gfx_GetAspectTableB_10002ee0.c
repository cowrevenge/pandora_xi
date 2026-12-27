/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002ee0 */
#define XI_TYPED
#include "Gfx_GetAspectTableB_10002ee0.h"

uint32_t Gfx_GetAspectTableB(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t eax;
    if (((int32_t)arg1) < 6)
    {
        eax = arg1;
    }
    else
    {
        eax = 5u;
    }
    xi_fpush(pnx_st, pnx_top, (double)((struct o_1034f4a4 *)&g_1034f4a0.a_0[0].p_4)->a_0[(int32_t)eax].f_0);
    return eax;
    return eax;
}
