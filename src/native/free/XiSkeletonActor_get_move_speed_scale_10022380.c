/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022380 */
#define XI_TYPED
#include "XiSkeletonActor_get_move_speed_scale_10022380.h"

uintptr_t XiSkeletonActor_get_move_speed_scale(struct o_10022380_0 *self, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    if (self->f_24 != 0xffu)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_24;
        goto L_10022390;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return eax;
L_10022390:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)((uint32_t)eax)))) * ((double)g_10329a18)));
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_move_speed_scale(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor_get_move_speed_scale((struct o_10022380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
