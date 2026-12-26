/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027aee0 */
#define XI_TYPED
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"

uint32_t StAvatar_UpdateCameraFollow_shared_step(struct o_1027aee0_0 *arg1, struct o_1027aee0_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateCameraFollow_shared_step(a0, a1, a2, a3, a4) StAvatar_UpdateCameraFollow_shared_step((struct o_1027aee0_0 *)(uintptr_t)(a0), (struct o_1027aee0_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
