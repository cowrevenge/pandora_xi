/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258060 */
#define XI_TYPED
#include "DmsgText_GetFormString_10258060.h"

void DmsgText_GetFormString(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    if (param_2 != 0)
    {
        if ((param_3 != 0) && (param_3 == 1))
        {
            switch ((uint32_t)param_1)
            {
                default:
                    break;
                case 2:
                    goto switchD_102580fc_caseD_2;
            }
        }
        goto switchD_10258079_caseD_1;
    }
    switch ((uint32_t)param_3)
    {
        case 0:
            if (param_1 == 1)
            {
                *out_eax = (uintptr_t)(&g_1037ab30);
                return;
            }
            break;
        case 2:
            if (param_1 == 1)
            {
                *out_eax = (uintptr_t)(&g_1034f7b0);
                return;
            }
            break;
        case 3:
            goto switchD_102580b7_switchD;
        case 4:
            if (param_1 != 0)
            {
            switchD_102580da_caseD_2:;
                *out_eax = (uintptr_t)(&g_10389eb0);
                return;
            }
            goto switchD_102580b7_switchD;
        case 5:
            switch ((uint32_t)param_1)
            {
                case 1:
                    *out_eax = (uintptr_t)(&g_10389eb4);
                    return;
                case 2:
                    goto switchD_102580da_caseD_2;
            }
            break;
        case 6:
            if (param_1 != 0)
            {
                *out_eax = (uintptr_t)(&g_1034f7b4);
                return;
            }
        switchD_102580b7_switchD:;
            switch ((uint32_t)param_1)
            {
                case 1:
                    *out_eax = (uintptr_t)(&g_10389ebc);
                    return;
                case 2:
                    ;
                case 3:
                switchD_102580fc_caseD_2:;
                    *out_eax = (uintptr_t)(&g_1034f7b4);
                    return;
            }
            break;
        case 7:
            if (param_1 == 1)
            {
                *out_eax = (uintptr_t)(&g_10389eb8);
                return;
            }
    }
switchD_10258079_caseD_1:;
    *out_eax = (uintptr_t)(&g_103d3c84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetFormString(a0, a1, a2, a3) DmsgText_GetFormString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
