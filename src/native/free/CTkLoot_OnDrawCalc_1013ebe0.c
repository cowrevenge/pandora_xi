/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ebe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnDrawCalc_1013ebe0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "gcItemTrophyList3_100ebe30.h"

uint32_t CTkLoot_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x1cu;
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = in_edx;
    esi = 0u;
    loc_c = 0u;
L_1013ec04: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = gcItemTrophyList3(esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        if ((int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) <= 0)
        {
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
            ebx = 0u;
        }
        else
        {
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
            ebx = edx * 0x20u + (uint32_t)(uintptr_t)(self) - 4u;
L_1013ec2b: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebx + 8u)) <= xi_ld32(XI_PTR(unsigned char *, eax + 0x54u)))
            {
                esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
                goto L_1013ec49;
            }
            esi = ebx;
            edi = ebx + 0x20u;
            ecx = 8u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            if ((int32_t)(edx - 1u) > 0)
            {
                edx = edx - 1u;
                ebx = ebx - 0x20u;
                goto L_1013ec2b;
            }
            edx = edx - 1u;
            ebx = ebx - 0x20u;
        }
L_1013ec49: ;
        t4 = xi_ld16(XI_PTR(unsigned char *, eax + 4u));
        xi_st16(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)t4));
        xi_st8(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x1eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 8u))));
        xi_st16(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x34u))));
        t5 = xi_ld32(pnx_sp0 + (-12));
        xi_st16(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x22u), (uint16_t)((uint16_t)t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
        xi_st32(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
        xi_st32(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
        xi_st32(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x48u));
        xi_st32(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t9));
        xi_st16(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x34u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu))));
        t10 = xi_ld8(XI_PTR(unsigned char *, eax + 0x4eu));
        xi_st8(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x37u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)((uint8_t)t10));
        t11 = xi_ld16(XI_PTR(unsigned char *, eax + 0x36u));
        xi_st16(XI_PTR(unsigned char *, edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x38u), (uint16_t)((uint16_t)t11));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) + 1u)));
        ecx = edx * 0x20u + (uint32_t)(uintptr_t)(self);
        esi = t5;
        edi = edx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x28u;
        edx = (eax + 0x40u & 0xffffff00u) | t10;
        eax = (eax & 0xffff0000u) | t11;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < 10)
    {
        loc_c = esi + 1u;
        esi = esi + 1u;
        goto L_1013ec04;
    }
    loc_c = esi + 1u;
    t12 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu), (uint16_t)((uint16_t)(t12 - 1u)));
    if ((uint16_t)(t12 - 1u) >= (uint16_t)t14)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)(t12 - 1u);
        ecx = (t13 & 0xffff0000u) | t14;
        if ((uint16_t)ecx != 0u)
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu), (uint16_t)((uint16_t)(ecx - 1u)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            t20 = ((uint16_t)(ecx - 1u) << 5u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)(ecx - 1u) * 0x20u + 0x1cu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
            *out_edi = edi;
            *out_edx = edx;
            t21 = (XI_GLOBAL(uint32_t, 0x10578204u));
            t22 = CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, t21), 0u, t20, 0u, 0u, t20, (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            t25 = (t23 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu)) + 1u);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t25));
            *out_edx = t24;
            t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            t27 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t26), 0u, 0u, in_df, t22, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t25, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            eax = t27;
            ecx = t28;
            edx = t29;
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)(t12 - 1u);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t15 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 0x20u + 0x1cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
        *out_edi = edi;
        *out_edx = t15;
        t16 = (XI_GLOBAL(uint32_t, 0x10578204u));
        t17 = CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, t16), 0u, t15, 0u, 0u, (uint16_t)eax << 5u, (*out_edx), (pnx_sp0_src - 0x30u), &pnx_callee_eax);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t30 = (CTkLoot_CloseLoot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    *out_edx = edx;
    { pnx_callee_eax = eax; t33 = (YkWndPartyLeader1_fn_101cc330(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        edx = t34;
    }
    else
    {
        eax = t33;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t35), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t36 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x11du));
        t37 = xi_ld32(pnx_sp0 + (-10));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t37));
        t38 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t38));
        *out_eax = t37;
        *out_edx = t38;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t39 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t36, 1u, 0u, t38, t37, 0x11du, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
    if ((uint8_t)arg1 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
            if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
            {
                *out_edx = edx;
                { pnx_callee_eax = eax; t41 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t42 = (*out_edx);
                if ((uint8_t)t41 == 0u)
                {
                    eax = t41;
                    edx = t42;
                }
                else
                {
                    edx = t42;
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                        t43 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t43));
                        t44 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t44));
                        edx = t44;
                    }
                    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                    *out_edx = edx;
                    t45 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
                    t46 = (*out_edx);
                    if ((uint8_t)t45 == 0u)
                    {
                        eax = t45;
                        edx = t46;
                    }
                    else
                    {
                        eax = t45;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
                        *out_eax = eax;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t47 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t48 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t47 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                        t49 = (*out_edx);
                        eax = t48;
                        edx = t49;
                    }
                }
            }
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
}
