/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3e0 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_c_1004e3e0.h"

uint32_t ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_c(struct o_1004e3e0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_eac);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_c(a0, a1, a2, a3) ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_c((struct o_1004e3e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
