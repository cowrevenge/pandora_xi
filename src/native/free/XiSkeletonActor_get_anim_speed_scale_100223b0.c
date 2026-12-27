/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100223b0 */
#define XI_TYPED
#include "XiSkeletonActor_get_anim_speed_scale_100223b0.h"

uint32_t XiSkeletonActor_get_anim_speed_scale(struct o_100223b0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t eax;
    if (self->f_25 != 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | self->f_25;
        goto L_100223c0;
    }
    eax = (in_eax & 0xffffff00u) | self->f_25;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_100223c0:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)eax))) * ((double)g_10329a18)));
    return (uint8_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_anim_speed_scale(a0, a1, a2, a3, a4) XiSkeletonActor_get_anim_speed_scale((struct o_100223b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
