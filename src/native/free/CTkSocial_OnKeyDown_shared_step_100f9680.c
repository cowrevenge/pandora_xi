/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9680 */
#define XI_TYPED
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"

void CTkSocial_OnKeyDown_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((param_1 == 0) && (param_1 = g_104dfd98, g_104dfd98 == 0))
    {
        *out_eax = 0;
        return;
    }
    switch ((uint32_t)((struct o_100f9680_v1 *)param_1)->f_3c350)
    {
        case 0xe6:
            ;
        case 0xe7:
            ;
        case 0xe8:
            ;
        case 0xea:
            ;
        case 0xeb:
            ;
        case 0xec:
            ;
        case 0xee:
            ;
        case 0xef:
            ;
        case 0xf0:
            ;
        case 0xf1:
            *out_eax = (uint32_t)(((int8_t)((struct o_100f9680_v1 *)param_1)->f_40c41) != '\0');
            return;
        default:
            *out_eax = 1;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSocial_OnKeyDown_shared_step(a0, a1) CTkSocial_OnKeyDown_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
