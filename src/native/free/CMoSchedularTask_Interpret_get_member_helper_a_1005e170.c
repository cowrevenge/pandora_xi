/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e170 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_a_1005e170.h"

uintptr_t CMoSchedularTask_Interpret_get_member_helper_a(struct o_100575a0_v1251 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_d0);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_get_member_helper_a((struct o_100575a0_v1251 *)(uintptr_t)(a0), (a1), (a2), (a3)))
