/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_statpup_OnDrawCalc_10207a40.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndItemCtrlPlntSubC_update_cursor_help_shared_step_101ec2f0.h"
#include "menu_statpup_OnDrawCalc_inner_step_100fcf60.h"
#include "menu_statpup_OnDrawCalc_read_members_helper_10207980.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uint32_t menu_statpup_OnDrawCalc(unsigned char *self, uint32_t in_af, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebx = eax - 0x2100u;
        esi = 2u;
L_10207a5d: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1200u));
        t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = CheckUse_i_shared_step_a(t1, 0x1200u, esi, reg_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (ebx == (uint8_t)t2)
        {
            edx = t4;
            goto L_10207a80;
        }
        eax = (uint8_t)t2;
        ecx = t3;
        edx = t4;
        if ((int32_t)(esi + 1u) < 14)
        {
            esi = esi + 1u;
            goto L_10207a5d;
        }
L_10207a91: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    }
    if ((uint8_t)arg_0x4 != 0u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664438u)) + 0x10u)) <= 0)
        {
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(1u));
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10664438u));
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)) == 0u) goto L_10207b13;
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
            if (eax == 1u) goto L_10207af0;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(1u));
            *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
            t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
            t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t11 = menu_statpup_OnDrawCalc_read_members_helper(0u);
            t12 = (*out_edx);
            if (t12 == t11)
            {
                edx = t12;
                esi = t10;
                goto L_10207add;
            }
            edx = t12;
            esi = t10;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            *out_edx = edx;
            t13 = menu_statpup_OnDrawCalc_read_members_helper(1u);
            t14 = (*out_edx);
            if (t14 != t13) goto L_10207b2b;
            edx = t14;
L_10207add: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
            *out_edx = edx;
            t15 = menu_statpup_OnDrawCalc_read_members_helper(2u);
            t16 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, esi), t15, in_af, 0u, in_df, t15, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
L_10207b2b: ;
        t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = t19;
        t20 = menu_statpup_OnDrawCalc_shared_step(t19);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1200u));
        t23 = (t20 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_edx = t22;
        t24 = CheckUse_i_shared_step_a(t23, 0x1200u, t20, reg_eax);
        t25 = (*out_edx);
        if ((int32_t)(uint8_t)t24 <= 0)
        {
            eax = (uint8_t)t24;
            edx = t25;
            t28 = YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106636a0u))));
            eax = t28;
        }
        else
        {
            eax = (uint8_t)t24;
            edx = t25;
            esi = t20;
            if (esi == 0u) goto L_10207b65;
            if (esi == 1u) goto L_10207b65;
            eax = eax + 0x2100u;
L_10207b6a: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u)) + 0x2au), (uint16_t)(0xcu));
            t26 = (XI_GLOBAL(uint32_t, 0x106636a0u));
            xi_st32(XI_PTR(unsigned char *, t26 + 0x30u), (uint32_t)(0x10208d90u));
            xi_st32(XI_PTR(unsigned char *, t26 + 0x38u), (uint32_t)(eax));
            t27 = YkWndItemCtrlPlntSubC_update_cursor_help_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), (pnx_sp0_src - 0x24u), eax, out_edx);
            eax = t27;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu)) + 8u)) == 0u)
        {
            edx = (XI_GLOBAL(uint32_t, 0x1066369cu));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x1066369cu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t29 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t30 = (*out_edx);
            if ((uint8_t)t29 == 0u)
            {
                edx = t30;
            }
            else
            {
                edx = t30;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    t31 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
                    t32 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t32));
                    edx = t32;
                }
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_edx = edx;
                t33 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t34 = (*out_edx);
                if ((uint8_t)t33 == 0u)
                {
                    edx = t34;
                }
                else
                {
                    eax = t33;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t35 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t36 = (*out_edx);
                    edx = t36;
                }
            }
        }
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x25u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffdbu - (uint32_t)(uintptr_t)(self)));
    eax = (uint32_t)(uintptr_t)(self) + 0x25u;
L_10207c0b: ;
    xi_st8(XI_PTR(unsigned char *, eax - 8u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x24u) <= 7)
    {
        eax = eax + 1u;
        goto L_10207c0b;
    }
    ecx = eax - (uint32_t)(uintptr_t)(self) - 0x24u;
    arg_0x4 = 0u;
    ebx = 0xffffffdbu - (uint32_t)(uintptr_t)(self);
    esi = 0u;
L_10207c21: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1200u));
    t37 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_ecx = ecx;
    *out_edx = t37;
    t38 = CheckUse_i_shared_step_a(t37, 0x1200u, esi, reg_eax);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        ecx = t39;
        edx = t40;
    }
    else
    {
        eax = (uint8_t)t38;
        edx = t40;
        if (esi == 0u) goto L_10207c91;
        if (esi == 1u) goto L_10207c91;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 0x2100u));
        *out_edx = edx;
        t41 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t42 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t41), eax + 0x2100u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        if (t42 == 0u)
        {
            ecx = t43;
            edx = t44;
            goto L_10207cd3;
        }
        eax = t42;
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x14dcu))));
        eax = (uint32_t)(uintptr_t)(self) + 0x1du;
        esi = 0u;
        cf = 0xffffffe3u < (uint32_t)(uintptr_t)(self);
        pf = PARITY((uint8_t)(0xffffffe3u - (uint32_t)(uintptr_t)(self)));
        zf = 0xffffffe3u == (uint32_t)(uintptr_t)(self);
        sf = (int32_t)(0xffffffe3u - (uint32_t)(uintptr_t)(self)) < 0;
        of = (((uint32_t)(uintptr_t)(self) ^ 0xffffffe3u) & (0xffffffe3u - (uint32_t)(uintptr_t)(self) ^ 0xffffffe3u)) >> 0x1fu;
L_10207c70: ;
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) + (edx >> (esi & 0x1fu) & 0xfu))));
        if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x1cu) <= 7)
        {
            esi = esi + 4u;
            cf = eax - (uint32_t)(uintptr_t)(self) - 0x1cu < 7u;
            pf = PARITY((uint8_t)(eax - (uint32_t)(uintptr_t)(self) - 0x23u));
            zf = eax - (uint32_t)(uintptr_t)(self) == 0x23u;
            sf = (int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x23u) < 0;
            of = ((eax - (uint32_t)(uintptr_t)(self) - 0x1cu ^ 7u) & (eax - (uint32_t)(uintptr_t)(self) - 0x1cu ^ eax - (uint32_t)(uintptr_t)(self) - 0x23u)) >> 0x1fu;
            eax = eax + 1u;
            goto L_10207c70;
        }
        ecx = eax - (uint32_t)(uintptr_t)(self) - 0x1cu;
        ebx = xi_ld32(pnx_sp0 + (-8));
L_10207ccf: ;
        esi = arg_0x4;
    }
L_10207cd3: ;
    arg_0x4 = esi + 1u;
    if ((int32_t)(esi + 1u) < 14)
    {
        esi = esi + 1u;
        goto L_10207c21;
    }
    *out_ebx = ebx;
    { pnx_callee_eax = reg_eax; *out_ecx = ecx; *out_edx = edx; t49 = (menu_statpup_OnDrawCalc_inner_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t50 = (*out_edx);
    eax = t49 & 0xfu;
    ecx = xi_ld32(pnx_sp0 + (-12));
    edx = t50;
L_10207ced: ;
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx)) + (uint8_t)eax)));
    if ((int32_t)(ebx + ecx + 1u) <= 7)
    {
        edx = ebx + ecx + 1u;
        ecx = ecx + 1u;
        goto L_10207ced;
    }
    edx = ebx + ecx + 1u;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_10207a80: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_edx = edx;
    t5 = menu_statpup_OnDrawCalc_read_members_helper(esi);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_edx = t6;
    t7 = CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t5, in_af, 0u, in_df, t5, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_10207a91;
L_10207af0: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t17 = menu_statpup_OnDrawCalc_read_members_helper(1u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(0u));
    eax = t17;
L_10207b00: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != eax)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), eax, in_af, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    goto L_10207b2b;
L_10207b13: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t18 = menu_statpup_OnDrawCalc_read_members_helper(0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(0u));
    eax = t18;
    goto L_10207b00;
L_10207b65: ;
    eax = eax + 0x2000u;
    goto L_10207b6a;
L_10207c91: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 0x2000u));
    *out_edx = edx;
    t45 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t46 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t45), eax + 0x2000u, reg_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 == 0u)
    {
        ecx = t47;
        edx = t48;
        goto L_10207cd3;
    }
    eax = t46;
    ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x14dcu))));
    eax = xi_ld32(pnx_sp0 + (-12));
    esi = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10207cb4: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) + (ebp >> (esi & 0x1fu) & 0xfu))));
    if ((int32_t)(eax + ebx + 1u) <= 7)
    {
        esi = esi + 4u;
        cf = eax + ebx + 1u < 7u;
        pf = PARITY((uint8_t)(eax + ebx - 6u));
        zf = eax + ebx == 6u;
        sf = (int32_t)(eax + ebx - 6u) < 0;
        of = ((eax + ebx + 1u ^ 7u) & (eax + ebx + 1u ^ eax + ebx - 6u)) >> 0x1fu;
        eax = eax + 1u;
        goto L_10207cb4;
    }
    ecx = eax + ebx + 1u;
    edx = (ebp >> (esi & 0x1fu) & 0xffffff00u) | (ebp >> (esi & 0x1fu) & 0xfu);
    goto L_10207ccf;
    return 0u;
}
