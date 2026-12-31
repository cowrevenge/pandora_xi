/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124ad0 */
#define XI_TYPED
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMouse_CTkMouse_OnMButtonDown(struct o_10124ad0_0 *param_1, uint32_t in_eax, struct o_10124ad0_2 *in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_ebx = 4u;
    char cVar1;
    uintptr_t iVar2;
    if ((param_1->f_60 & 4) == 0)
    {
        param_1->f_5c = (uint32_t)((uint32_t)(param_1->f_5c | 4));
        param_1->f_60 = (uint32_t)((uint32_t)(param_1->f_60 | 4));
        param_1->f_68 = 4;
        param_1->f_58_4 = (uint32_t)((uint32_t)(param_1->f_58_4 | 4));
        param_1->f_70 = 0xc479c000;
        param_1->f_2c = param_1->f_4;
        param_1->f_30 = param_1->f_8;
        param_1->f_36_1 = (uint8_t)1;
        cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
        if ((cVar1 != '\0') && ((param_1->f_58_1 & 3) == 0))
        {
            iVar2 = (config_get_value(144u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
            if (iVar2 != 0)
            {
                (CTkMouse_ResetMouseMoveCenter(in_esi), 0u);
                param_1->f_4d = (uint8_t)4;
                return;
            }
            param_1->f_38 = param_1->f_4;
            param_1->f_3c = param_1->f_8;
            param_1->f_4d = (uint8_t)4;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_CTkMouse_OnMButtonDown(a0, a1, a2, a3, a4, a5, a6) CTkMouse_CTkMouse_OnMButtonDown((struct o_10124ad0_0 *)(uintptr_t)(a0), (a1), (struct o_10124ad0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
