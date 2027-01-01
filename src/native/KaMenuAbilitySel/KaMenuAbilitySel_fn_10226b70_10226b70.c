/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_fn_10226b70_10226b70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "menu_abisortw_fn_10226620_10226620.h"

uint32_t KaMenuAbilitySel_fn_10226b70(struct KaMenuAbilitySel *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (menu_abisortw_fn_10226620(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_edx = t3;
    t4 = menu_abisortw_DrawStr_shared_step(XI_CAST(unsigned char *, 0x10667044u), t2, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x10578474u));
    xi_st32(XI_PTR(unsigned char *, t6 + 0x24u), (uint32_t)(t4));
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
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u) goto L_10226bd7;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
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
        t7 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), 0x3e7u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x3e7u, &pnx_callee_eax, &reg_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
L_10226c04: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edx = edx;
        { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x18u), eax, 2u, &reg_ecx, out_edx); }
        t14 = (*out_edx);
        edx = t14;
        loc_c = xi_ld32(pnx_sp0 + (-12));
L_10226c10: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10667144u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10667144u));
            *out_edx = edx;
            { pnx_callee_eax = eax; t15 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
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
                    t17 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
                    t18 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
                    edx = t18;
                }
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                *out_edx = edx;
                t19 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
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
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t22 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t21 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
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
    return eax;
L_10226bc4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3e6u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, reg_ecx), 0x3e6u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xeu, 0x3e6u, &pnx_callee_eax, &reg_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_10226c04;
L_10226bd7: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) <= 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) < 0)
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
    {
        loc_c = in_esi;
        goto L_10226c10;
    }
    if (eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        loc_c = in_esi;
        goto L_10226c10;
    }
    eax = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax));
    t12 = menu_abisortw_fn_102265e0(XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), t11, edx, (pnx_sp0_src - 0x14u), out_edx);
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
    return 0u;
}
