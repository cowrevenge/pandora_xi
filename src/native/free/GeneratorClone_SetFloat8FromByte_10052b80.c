/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b80 */
#define XI_TYPED
#include "GeneratorClone_SetFloat8FromByte_10052b80.h"

uint32_t GeneratorClone_SetFloat8FromByte(struct o_1000be50_v31 *self, uint32_t arg1, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329e94));
    self->f_8 = (float)((float)d1);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetFloat8FromByte(a0, a1, a2, a3, a4, a5) GeneratorClone_SetFloat8FromByte((struct o_1000be50_v31 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
