/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b80 */
#define XI_TYPED
#include "GeneratorClone_SetFloat8FromByte_10052b80.h"

uintptr_t GeneratorClone_SetFloat8FromByte(struct o_10052b70_0 *self, uintptr_t arg1, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_10329e94));
    self->f_8 = (float)((float)d1);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetFloat8FromByte(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)GeneratorClone_SetFloat8FromByte((struct o_10052b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
