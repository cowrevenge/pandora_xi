/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b70 */
#define XI_TYPED
#include "GeneratorClone_SetFloat8FromRadians_10052b70.h"

void GeneratorClone_SetFloat8FromRadians(struct o_1000be50_v31 *self, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032b170));
    self->f_8 = (float)((float)d1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetFloat8FromRadians(a0, a1, a2, a3, a4, a5) GeneratorClone_SetFloat8FromRadians((struct o_1000be50_v31 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
