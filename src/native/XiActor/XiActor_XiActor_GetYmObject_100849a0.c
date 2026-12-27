/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100849a0 */
#define XI_TYPED
#include "XiActor_XiActor_GetYmObject_100849a0.h"

uintptr_t XiActor_XiActor_GetYmObject(struct o_100849a0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (self->f_70 == 0)
    {
        eax = (uintptr_t)self->f_70;
        goto L_100849ae;
    }
    eax = (uintptr_t)self->f_70;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_100849a0_v0 *)eax)->f_204);
    return (uintptr_t)((struct o_100849a0_v0 *)eax);
L_100849ae:;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetYmObject(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_XiActor_GetYmObject((struct o_100849a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
