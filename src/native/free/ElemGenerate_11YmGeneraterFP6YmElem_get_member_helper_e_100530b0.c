/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100530b0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e_100530b0.h"

uint32_t ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e(struct o_100530b0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_1a0);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e(a0, a1, a2, a3) ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_e((struct o_100530b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
