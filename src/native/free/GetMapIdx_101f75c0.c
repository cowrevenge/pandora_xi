/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f75c0 */
#define XI_TYPED
#include "GetMapIdx_101f75c0.h"

uint32_t GetMapIdx(uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t arg_at_4;
    arg_at_4 = arg_0x4;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    t1 = (uint32_t)((int8_t)((struct o_103821f5 *)&g_103821f0.p_5)->a_0[(int32_t)((uint32_t)arg_0x4)].f_0);
    t2 = ((struct o_103821f5 *)&g_103821f0.p_5)->a_0[(int32_t)((uint32_t)arg_0x4)].f_0;
    arg_at_4 = t1;
    arg_0x4 = t1;
    if (((int8_t)t2) >= 0)
    {
        zf = ((uint32_t)((int8_t)t2)) == 0u;
    }
    else
    {
        eax = t1;
        arg_0x4 = (uint32_t)(-(uint32_t)eax);
        arg_at_4 = arg_0x4;
        zf = (-(uint32_t)eax) == 0u;
    }
    if (!zf)
    {
        goto L_101f75ee;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return (uint32_t)eax;
L_101f75ee:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)g_1033a7dc) / ((double)((int32_t)arg_0x4))));
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetMapIdx(a0, a1, a2, a3, a4) GetMapIdx((uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
