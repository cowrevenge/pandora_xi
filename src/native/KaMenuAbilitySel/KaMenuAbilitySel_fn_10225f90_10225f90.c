/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10225f90_10225f90.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_abisortw_fn_102255b0_102255b0.h"

void KaMenuAbilitySel_fn_10225f90(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x6c) == 0u) goto L_10225fd6;
        eax = (self->field_0x6c);
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10225fc3;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_10226008;
        eax = eax - 1u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3a4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x3a4u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
L_10225ffc: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
L_10226008: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
            edx = (XI_GLOBAL(uint32_t, 0x10667144u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8));
            edx = (XI_GLOBAL(uint32_t, 0x10667144u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t8 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            if ((uint8_t)t8 == 0u)
            {
                eax = t8;
                edx = t9;
            }
            else
            {
                edx = t9;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
                    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
                    edx = t11;
                }
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t12 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t13 = (*out_edx);
                if ((uint8_t)t12 == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    eax = t12;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_eax = eax;
                    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
                    t14 = ((uint32_t)(uintptr_t)self->field_0x0);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t15 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (24))))((uint32_t)(uintptr_t)(self), 8u, 0u);
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
        }
    }
    *out_edx = edx;
    return;
L_10225fc3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3a3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x3a3u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_10225ffc;
L_10225fd6: ;
    if ((int32_t)(uintptr_t)(self->field_0x30) < 0) goto L_10226008;
    eax = (self->field_0x30);
    if ((int32_t)eax >= (int32_t)(uintptr_t)(self->field_0x44)) goto L_10226008;
    if (eax * 8u + (self->field_0x20) == 0u) goto L_10226008;
    eax = eax * 8u + (self->field_0x20);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_edx = in_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t6 = (menu_abisortw_fn_102255b0((uint32_t)(uintptr_t)(self), t5, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if (t6 == 0u) goto L_10226008;
    eax = t6;
    edx = t7;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    goto L_10225ffc;
}
