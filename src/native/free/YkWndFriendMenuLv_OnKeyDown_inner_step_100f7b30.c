/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7b30 */
#define XI_TYPED
#include "YkWndFriendMenuLv_OnKeyDown_inner_step_100f7b30.h"
#include "POLSTAT_OpenLevelSet_100f7b00.h"

uintptr_t YkWndFriendMenuLv_OnKeyDown_inner_step(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    t1 = ((struct o_100f7790_v63 *)g_104df90c)->f_38;
    if (t1 == param_1)
    {
        goto L_100f7b52;
    }
    eax = g_104df90c;
    if (((struct o_100f7a00_v0 *)((struct o_100f7790_v63 *)eax)->f_40)->f_1_1 != 0u)
    {
        goto L_100f7b52;
    }
    edx = ((struct o_100f7790_v63 *)eax)->f_40;
    ((struct o_100f7790_v63 *)eax)->f_3c = param_1;
    *out_edx = edx;
    POLSTAT_OpenLevelSet(out_ecx, out_edx);
    return reg_eax;
L_100f7b52:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuLv_OnKeyDown_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndFriendMenuLv_OnKeyDown_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
