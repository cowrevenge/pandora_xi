/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124930 */
#define XI_TYPED
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t CTkMouse_CTkMouse_OnLButtonDown(struct o_10124930_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (!((uint32_t)self->f_60 & 1u))
    {
        eax = self->f_60;
        t1 = self->f_5c;
        t2 = self->f_58;
        self->f_70 = 0xc479c000u;
        self->f_58 = (uint32_t)((uint32_t)t2 | 1u);
        self->f_60 = (uint32_t)((uint32_t)eax | 1u);
        t3 = self->f_4;
        self->f_68 = 1u;
        t4 = self->f_8;
        self->f_5c = (uint32_t)((uint32_t)t1 | 1u);
        self->f_1c = t3;
        self->f_20 = t4;
        self->f_34 = (uint8_t)1u;
        *out_ecx = t4;
        *out_edx = (uint32_t)t1 | 1u;
        {
            pnx_callee_eax = reg_eax;
            t5 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        if (((uint8_t)t5) == 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            ebx = (((uint32_t)t2 >> 1u) & 0xffffff00u) | (((uint32_t)t2 >> 1u) & 1u);
            goto L_1012498e;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = (((uint32_t)t2 >> 1u) & 0xffffff00u) | (((uint32_t)t2 >> 1u) & 1u);
        if (((uint8_t)ebx) != 0u)
        {
            goto L_101249d1;
        }
        ebx = (((uint32_t)self->f_58 >> 2u) & 0xffffff00u) | (((uint32_t)self->f_58 >> 2u) & 1u);
    L_1012498e:;
        if (((uint8_t)ebx) == 0u)
        {
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (uint32_t)eax;
                t8 = (config_get_value(0x90u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (uint32_t)(*out_edx);
            if (t8 == 0)
            {
                ecx = t9;
                t13 = self->f_4;
                t14 = self->f_8;
                self->f_38 = t13;
                self->f_3c = t14;
                edx = t13;
            }
            else
            {
                eax = t8;
                edx = t10;
                *out_edx = (uint32_t)edx;
                CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)self);
                t11 = (*out_ecx);
                t12 = (uint32_t)(*out_edx);
                ecx = t11;
                edx = t12;
            }
            {
                pnx_callee_eax = reg_eax;
                t15 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            if (((uint8_t)t15) != 0u)
            {
                if (self->f_4d != 5u)
                {
                    *((uintptr_t *)&g_104e1958.a_0[0].p_3f0) = 0u;
                }
            }
        }
    }
L_101249d1:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_CTkMouse_OnLButtonDown(a0, a1, a2, a3) CTkMouse_CTkMouse_OnLButtonDown((struct o_10124930_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
