/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a40 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b_10052a40.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b(struct o_10052a40_0 *self, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_120);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_b((struct o_10052a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
