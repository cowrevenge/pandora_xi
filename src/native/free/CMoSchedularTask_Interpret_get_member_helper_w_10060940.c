/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060940 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_w_10060940.h"

uint32_t CMoSchedularTask_Interpret_get_member_helper_w(struct o_1000be50_v36 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_c);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_w(a0, a1, a2, a3) CMoSchedularTask_Interpret_get_member_helper_w((struct o_1000be50_v36 *)(uintptr_t)(a0), (a1), (a2), (a3))
