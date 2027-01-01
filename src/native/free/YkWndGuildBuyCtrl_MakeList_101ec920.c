/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildBuyCtrl_MakeList_101ec920.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGuildGetList_100eb160.h"
#include "gcGuildMaxList_100eb1b0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndGuildBuyCtrl_MakeList(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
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

    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x38u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_ecx = t3;
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t5 = (gcGuildMaxList(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint16_t)((uint16_t)t5));
    if ((int16_t)t5 > 0)
    {
        ecx = t6;
        edx = t7;
        goto L_101ec954;
    }
    eax = t5;
    edx = t7;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_eax = eax;
    t8 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101ec954: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
        ecx = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edi = in_edi;
        loc_38 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
    else
    {
        t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) * 0x54u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t12));
        *out_eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)) * 8u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        { xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(t12, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            ebx = 0u;
            edi = in_edi;
        }
        else
        {
            ecx = t15;
            edx = t16;
            ebx = t14;
            esi = (uint32_t)(int16_t)t13;
            if ((int32_t)(esi - 1u) < 0)
            {
                eax = esi - 1u;
                edi = ebx;
            }
            else
            {
                eax = esi - 1u;
                edi = ebx;
                esi = eax + 1u;
L_101ec9a3: ;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t17;
                    edx = t19;
                    esi = esi - 1u;
                    edi = edi + 0x54u;
                    goto L_101ec9a3;
                }
                eax = t17;
                ecx = t18;
                edx = t19;
                edi = edi + 0x54u;
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(ebx));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    if ((int16_t)t20 <= 0)
    {
        esi = 0u;
        goto L_101ecae5;
    }
    esi = 0u;
    loc_30 = 0u;
L_101ec9cb: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
    t21 = gcGuildGetList(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (*out_edx), out_edx);
    t22 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
        t24 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        *out_eax = xi_ld32(pnx_sp0 + (-52));
        t25 = xi_ld32(pnx_sp0 + (-52));
        t26 = YkWndListItem_Set(XI_CAST(unsigned char *, t23), 0x80808080u, 0u, 0x15u, t24, t24, out_edx);
        t27 = (*out_edx);
        t28 = (t27 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        *out_esi = esi;
        t29 = item_look_count_entries(XI_CAST(unsigned char *, (*out_ecx)), 0u, t28, (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx);
        t30 = (-((uint8_t)t29 != 0u) & 0xffdfdfe0u) - 0x7f7f7f80u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t30));
        t31 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52)) + 4u)) & 0x7fffffffu) + 1u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
        t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52)) + 4u));
        YkWndListItem_Set(XI_CAST(unsigned char *, t23), t30, 2u, 0xau, t31, t31, out_edx);
        t33 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(XI_PTR(unsigned char *, t23 + 0x48u), (uint32_t)(t33));
        t34 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
        *out_eax = t33;
        *out_edx = xi_ld32(pnx_sp0 + (-52));
        t35 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t36 = xi_ld32(pnx_sp0 + (-52));
        t37 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t35), t34, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (t37 == 0u)
        {
            eax = t37;
            edx = t39;
            edi = t23;
        }
        else
        {
            ecx = t38;
            ebx = t37;
            esi = t32 & 0x7fffffffu;
            edi = t23;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
            t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            xi_st16(pnx_sp0 + (-44), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
            *out_edx = t40;
            t41 = pnx_gcall_at((pnx_sp0_src - 0x44u), xi_ld32(XI_PTR(unsigned char *, t40 + 0x20u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), ebx);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) == 0u)
            {
                eax = t41;
                ecx = (t42 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
                edx = t43;
            }
            else
            {
                eax = t41;
                edx = t43;
                if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u)) != xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
                {
                    ecx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u));
                }
                else
                {
                    ecx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u));
                    eax = 0x80804020u;
                }
            }
            if ((int32_t)esi > (int32_t)arg2) goto L_101ecab4;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52)) + 2u)) != 0u)
            {
                edx = xi_ld32(pnx_sp0 + (-52));
                goto L_101ecab9;
            }
            edx = xi_ld32(pnx_sp0 + (-52));
L_101ecab4: ;
            eax = 0x80404040u;
L_101ecab9: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            t44 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14c8u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t44));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
            *out_eax = t44;
            t45 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), eax, 1u, 1u, t44, edx, out_edx);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u)));
        esi = xi_ld32(pnx_sp0 + (-48));
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_30 = esi + 1u;
        esi = esi + 1u;
        goto L_101ec9cb;
    }
    esi = esi + 1u;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_101ecae5: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    t47 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t47));
    t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t48));
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t48;
    t49 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t48, t47, 1u, t47, (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    *out_edx = t50;
    return t49;
}
