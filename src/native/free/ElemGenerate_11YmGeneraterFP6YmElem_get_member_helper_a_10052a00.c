/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a00 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a_10052a00.h"

uint32_t ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a(struct o_10052a00_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_12c);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a(a0, a1, a2, a3) ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_a((struct o_10052a00_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
