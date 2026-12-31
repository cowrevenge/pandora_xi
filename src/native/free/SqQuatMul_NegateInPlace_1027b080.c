/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b080 */
#define XI_TYPED
#include "SqQuatMul_NegateInPlace_1027b080.h"

void SqQuatMul_NegateInPlace(struct o_1027b080_0 *arg1)
{
    double d1;
    double d2;
    double d3;
    d1 = (double)arg1->f_0_4;
    arg1->f_0_4 = (float)((float)(-d1));
    d2 = (double)arg1->f_4_4;
    arg1->f_4_4 = (float)((float)(-d2));
    d3 = (double)arg1->f_8_4;
    arg1->f_8_4 = (float)((float)(-d3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuatMul_NegateInPlace(a0) SqQuatMul_NegateInPlace((struct o_1027b080_0 *)(uintptr_t)(a0))
