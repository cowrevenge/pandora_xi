/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "config_get_value_10193850.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMouse_CTkMouse_OnLButtonDown(struct CTkMouse *self, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (!((self->field_0x60) & 1u))
    {
        eax = (self->field_0x60);
        t1 = (self->field_0x5c);
        t2 = (self->m_key);
        self->field_0x70 = (uint32_t)(0xc479c000u);
;
        self->m_key = (uint32_t)(t2 | 1u);
;
        self->field_0x60 = (uint32_t)(eax | 1u);
;
        t3 = (self->field_0x4);
        self->field_0x68 = (uint32_t)(1u);
;
        t4 = (self->field_0x8);
        self->field_0x5c = (uint32_t)(t1 | 1u);
;
        self->field_0x1c = (uint32_t)(t3);
;
        self->field_0x20 = (uint32_t)(t4);
;
        self->field_0x34 = (uint8_t)(1u);
;
        *out_ecx = t4;
        *out_edx = t1 | 1u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t5 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
        t6 = in_ecx;
        t7 = in_edx;
        if ((uint8_t)t5 == 0u)
        {
            eax = t5;
            ecx = t6;
            edx = t7;
            ebx = (t2 >> 1u & 0xffffff00u) | (t2 >> 1u & 1u);
            goto L_1012498e;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = (t2 >> 1u & 0xffffff00u) | (t2 >> 1u & 1u);
        if ((uint8_t)ebx != 0u) goto L_101249d1;
        ebx = ((self->m_key) >> 2u & 0xffffff00u) | ((self->m_key) >> 2u & 1u);
L_1012498e: ;
        if ((uint8_t)ebx == 0u)
        {
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t8 = (config_get_value(0x90u, eax, in_ecx, in_edx, &pnx_callee_eax), 0u);
            t9 = in_ecx;
            t10 = in_edx;
            if (t8 == 0u)
            {
                ecx = t9;
                t13 = (self->field_0x4);
                t14 = (self->field_0x8);
                self->field_0x38 = (uint32_t)(t13);
;
                self->field_0x3c = (uint32_t)(t14);
;
                edx = t13;
            }
            else
            {
                eax = t8;
                edx = t10;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                (CTkMouse_ResetMouseMoveCenter(XI_PTRP(unsigned char *, self)), 0u);
                t11 = in_ecx;
                t12 = in_edx;
                ecx = t11;
                edx = t12;
            }
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t15 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
            if ((uint8_t)t15 != 0u)
            {
                if ((self->field_0x4d) != 5u)
                {
                    XI_GLOBAL(uint32_t, 0x104e1d48u) = (uint32_t)(0u);
;
                }
            }
        }
    }
L_101249d1: ;
    return;
}
