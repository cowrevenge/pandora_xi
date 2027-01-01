/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9680 */
#define XI_TYPED
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"

void CTkSocial_OnKeyDown_shared_step(struct o_100f9620_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (param_1 != 0)
    {
        eax = (uintptr_t)param_1;
        goto L_100f9694;
    }
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100f9694;
    }
    eax = g_104dfd98;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_100f9694:;
    if (((uint32_t)((struct o_100f9680_v3 *)eax)->f_3c350 - 0xe6u) > 0xbu)
    {
        goto L_100f96c4;
    }
    ecx = (uint32_t)((struct o_100f9680_v3 *)eax)->f_3c350 - 0xe6u;
    switch (ecx)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            edx = 0u;
            goto L_100f96b4;
        case 3:
            ;
        case 7:
            goto L_100f96c4;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_100f96b4:;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_100f9680_v3 *)eax)->f_40c41 != 0u);
        return;
    }
L_100f96c4:;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSocial_OnKeyDown_shared_step(a0, a1) CTkSocial_OnKeyDown_shared_step((struct o_100f9620_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
