/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052b90 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_10052b90.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_inner_step(struct o_10052b70_0 *self, uintptr_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032b174));
    self->f_8 = (float)((float)d1);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_inner_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)ElemGenerate_11YmGeneraterFP6YmElem_inner_step((struct o_10052b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6)))
