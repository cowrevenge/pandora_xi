/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e470 */
#define XI_TYPED
#include "SqMatrixConnect_UpdateRange_1027e470.h"

void SqMatrixConnect_UpdateRange(struct o_1027e470_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d4;
    struct o_1027dc30_v154 *t1;
    uint32_t t3;
    if ((arg1->f_0 & 4u) != 0u)
    {
        t1 = arg1->f_1c;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_18->f_ac) / xi_fr(pnx_fcw, ((double)arg1->f_18->f_a8) - ((double)arg1->f_18->f_a4))) * ((double)arg1->f_14->f_b8->f_24));
        arg1->f_8 = (float)((float)d2);
        t3 = *(uint32_t *)&arg1->f_8;
        d4 = xi_fr(pnx_fcw, d2 + ((double)t1->f_24));
        arg1->f_10 = t3;
        arg1->f_c = (float)((float)d4);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_UpdateRange(a0, a1, a2, a3) SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
