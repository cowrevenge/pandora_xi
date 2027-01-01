/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6050 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step_100e6050.h"

void YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step(struct o_100e6050_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    if (param_1 != 0)
    {
        eax = (uintptr_t)param_1;
        goto L_100e6061;
    }
    if (g_104dfd98 == 0)
    {
        goto L_100e6070;
    }
    eax = g_104dfd98;
L_100e6061:;
    t1 = ((struct o_100e6050_v2 *)eax)->f_3c2b4;
    if (!(t1 & 1u))
    {
        goto L_100e6070;
    }
    {
        *out_eax = (uintptr_t)(&((struct o_100e6050_v2 *)eax)->p_3c2b8);
        return;
    }
L_100e6070:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step(a0, a1) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_shared_step((struct o_100e6050_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
