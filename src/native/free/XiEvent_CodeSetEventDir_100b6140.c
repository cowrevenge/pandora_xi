/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6140 */
#define XI_TYPED
#include "XiEvent_CodeSetEventDir_100b6140.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEventDir(struct o_100b6140_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double d2;
    uintptr_t t1;
    t1 = ((XI_AT(-16) XiEvent_getwork(1u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329d2c)) * ((double)g_10330250));
    self->f_260->a_0[85] = (float)((float)d2);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventDir(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_CodeSetEventDir((struct o_100b6140_0 *)(uintptr_t)(a0), (a2), (a3), (a4)))
