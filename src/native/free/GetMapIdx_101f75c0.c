/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f75c0 */
#define XI_TYPED
#include "GetMapIdx_101f75c0.h"

uint32_t GetMapIdx(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t a_4;
    a_4 = arg_0x4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    t1 = (uint32_t)((int8_t)((struct o_103821f5 *)&g_103821f0.p_5)->a_0[(int32_t)arg_0x4].f_0);
    t2 = ((struct o_103821f5 *)&g_103821f0.p_5)->a_0[(int32_t)arg_0x4].f_0;
    a_4 = t1;
    arg_0x4 = t1;
    if (((int8_t)t2) >= 0)
    {
        zf = ((uint32_t)((int8_t)t2)) == 0u;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(-eax);
        a_4 = arg_0x4;
        zf = (-eax) == 0u;
    }
    if (!zf)
    {
        goto L_101f75ee;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_101f75ee:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)g_1033a7dc) / ((double)((int32_t)arg_0x4))));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetMapIdx(a0, a1, a2, a3, a4) GetMapIdx((a1), (a2), (a3), (a4))
