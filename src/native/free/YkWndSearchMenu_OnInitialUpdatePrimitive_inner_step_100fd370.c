/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd370 */
#define XI_TYPED
#include "YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step_100fd370.h"

void YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(struct o_100fd370_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (param_1 != 0)
    {
        eax = (uintptr_t)param_1;
        goto L_100fd381;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100fd39c;
    }
    eax = g_104dfd98;
L_100fd381:;
    if (((struct o_100fd370_v2 *)eax)->f_3c35a == 0u)
    {
        goto L_100fd399;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100fd370_v2 *)eax)->f_3c35a;
    if (((uint16_t)((uint32_t)eax)) >= 0x3e8u)
    {
        goto L_100fd399;
    }
    {
        *out_eax = 1u;
        return;
    }
L_100fd399:;
    {
        *out_eax = 0u;
        return;
    }
L_100fd39c:;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(a0, a1) YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step((struct o_100fd370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
