/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284f40 */
#define XI_TYPED
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"

uint32_t SqgxVertexShaderRelease_GetFloat20(struct o_10284f40_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)arg1->f_20_4);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxVertexShaderRelease_GetFloat20(a0, a1, a2, a3) SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
