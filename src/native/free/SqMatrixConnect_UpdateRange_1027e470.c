/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e470 */
#define XI_TYPED
#include "SqMatrixConnect_UpdateRange_1027e470.h"

uintptr_t SqMatrixConnect_UpdateRange(struct o_1027e470_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d3;
    double d5;
    uint32_t t1;
    struct o_1001ad00_v459 *t2;
    uint32_t t4;
    t1 = arg1->f_0;
    if ((t1 & 4u) != 0u)
    {
        t2 = arg1->f_1c;
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_18->f_ac) / xi_fr(pnx_fcw, ((double)arg1->f_18->f_a8) - ((double)arg1->f_18->f_a4))) * ((double)arg1->f_14->f_b8->f_24));
        arg1->f_8 = (float)((float)d3);
        t4 = *(uint32_t *)&arg1->f_8;
        d5 = xi_fr(pnx_fcw, d3 + ((double)t2->f_24));
        arg1->f_10 = t4;
        arg1->f_c = (float)((float)d5);
    }
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_UpdateRange(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
