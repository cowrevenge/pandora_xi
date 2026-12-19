/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10226b70_10226b70.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "menu_abisortw_fn_10226620_10226620.h"

void KaMenuAbilitySel_fn_10226b70(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = (self->field_0x30);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t2 = (menu_abisortw_fn_10226620(XI_PTRP(uint32_t *, self), t1, &pnx_callee_eax), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t4 = menu_abisortw_DrawStr_shared_step(XI_CAST(unsigned char *, 0x10667044u), t2, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t6) + (36), (uint32_t)(t4));
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t4 & 0xffffff00u) | (uint8_t)arg1;
        edx = t5;
        loc_c = in_esi;
    }
    else
    {
        ecx = t6;
        edx = t5;
        if ((self->field_0x64) == 0u) goto L_10226bd7;
        eax = (self->field_0x64);
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10226bc4;
        }
        eax = eax - 1u;
        if (eax != 1u)
        {
            loc_c = in_esi;
            goto L_10226c10;
        }
        eax = eax - 1u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3e7u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x3e7u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
L_10226c04: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t14 = (*out_edx);
        edx = t14;
        loc_c = xi_ld32(pnx_sp0 + (-12));
L_10226c10: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10667144u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10667144u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t15 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t16 = (*out_edx);
            if ((uint8_t)t15 == 0u)
            {
                eax = t15;
                edx = t16;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
                edx = t16;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
                    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
                    edx = t18;
                }
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t19 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                t20 = (*out_edx);
                if ((uint8_t)t19 == 0u)
                {
                    eax = t19;
                    edx = t20;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
                    eax = t19;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_eax = eax;
                    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
                    t21 = ((uint32_t)(uintptr_t)self->field_0x0);
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t22 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (24))))((uint32_t)(uintptr_t)(self), 8u, 0u);
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
            }
        }
    }
    *out_esi = loc_c;
    *out_edx = edx;
    return;
L_10226bc4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3e6u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x3e6u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_10226c04;
L_10226bd7: ;
    if ((int32_t)(uintptr_t)(self->field_0x40) <= 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if ((int32_t)(uintptr_t)(self->field_0x30) < 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = (self->field_0x30);
    if ((int32_t)eax >= (int32_t)(uintptr_t)(self->field_0x44))
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if (eax * 8u + (self->field_0x20) == 0u)
    {
        edx = (self->field_0x20);
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = eax * 8u + (self->field_0x20);
    edx = (self->field_0x20);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t12 = (menu_abisortw_fn_102265e0(XI_PTRP(struct menu_abisortw *, self), t11, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t13;
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = t12;
    edx = t13;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    goto L_10226c04;
}
