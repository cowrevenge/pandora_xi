/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d20 */
#define XI_TYPED
#include "camera_manager_get_time_scale_clamped_10014d20.h"

uint32_t camera_manager_get_time_scale_clamped(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    uintptr_t ecx;
    d1 = (double)((struct o_10014cf0_v5 *)g_104568fc)->f_28_4;
    if (!(d1 < ((double)g_1032961c)))
    {
        ecx = g_104568fc;
        goto L_10014d3d;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return 0u;
L_10014d3d:;
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10014cf0_v5 *)ecx)->f_28_4);
    return 0u;
    return 0u;
}
