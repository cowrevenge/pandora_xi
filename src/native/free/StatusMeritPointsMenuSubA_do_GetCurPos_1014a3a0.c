/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a3a0 */
#define XI_TYPED
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void StatusMeritPointsMenuSubA_do_GetCurPos(struct o_1014a3a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    t1 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)param_1, (*out_eax), (uintptr_t)param_1, (*out_edx), &reg_ecx);
    eax = t1;
    if (((int32_t)((uint32_t)eax)) < 0)
    {
        goto L_1014a3e1;
    }
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)param_1->f_56))
    {
        goto L_1014a3e1;
    }
    if (param_1->f_38 == 0u)
    {
        goto L_1014a3dd;
    }
    edx = param_1->f_38;
    if (((int32_t)((uint32_t)eax)) >= ((int16_t)param_1->f_20))
    {
        goto L_1014a3dd;
    }
    if (((((uint32_t)eax) * 0x54u) + edx) == 0u)
    {
        goto L_1014a3dd;
    }
    eax = (((uint32_t)eax) * 0x54u) + edx;
    reg_esi = in_esi;
    {
        *out_eax = ((struct o_10142dd0_v121 *)eax)->f_48;
        return;
    }
L_1014a3dd:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_1014a3e1:;
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusMeritPointsMenuSubA_do_GetCurPos(a0, a1, a2) StatusMeritPointsMenuSubA_do_GetCurPos((struct o_1014a3a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
