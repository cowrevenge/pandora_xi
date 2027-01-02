/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124ad0 */
#define XI_TYPED
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uintptr_t CTkMouse_CTkMouse_OnMButtonDown(struct o_10124ad0_0 *param_1, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)param_1->f_60 & 4u) != 0u)
    {
        eax = param_1->f_60;
        goto L_10124b4b;
    }
    eax = param_1->f_60;
    t1 = (uint32_t)param_1->f_5c | 4u;
    t2 = param_1->f_58_4;
    param_1->f_5c = t1;
    t3 = param_1->f_8;
    param_1->f_60 = (uint32_t)((uint32_t)eax | 4u);
    t4 = param_1->f_4;
    param_1->f_68 = 4u;
    param_1->f_58_4 = (uint32_t)((uint32_t)t2 | 4u);
    param_1->f_70 = 0xc479c000u;
    param_1->f_2c = t4;
    param_1->f_30 = t3;
    param_1->f_36 = (uint8_t)1u;
    reg_eax = t4;
    *out_ecx = t3;
    *out_edx = (uint32_t)t2 | 4u;
    {
        pnx_callee_eax = reg_eax;
        t5 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10124b4b;
    }
    t8 = param_1->f_58_1;
    if ((t8 & 3u) != 0u)
    {
        goto L_10124b4b;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (config_get_value(0x90u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    if (eax == 0)
    {
        goto L_10124b3c;
    }
    reg_eax = eax;
    t11 = CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)param_1);
    eax = t11;
    param_1->f_4d = (uint8_t)4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax;
L_10124b3c:;
    t12 = param_1->f_4;
    t13 = param_1->f_8;
    param_1->f_38 = t12;
    param_1->f_3c = t13;
    param_1->f_4d = (uint8_t)4u;
    eax = t13;
L_10124b4b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_CTkMouse_OnMButtonDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CTkMouse_CTkMouse_OnMButtonDown((struct o_10124ad0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
