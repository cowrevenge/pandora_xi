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

void YkWndGuildBuyCtrl_MakeList(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x58u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_ecx = t3;
    *out_edx = t4;
    t5 = (gcGuildMaxList(0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st16(self + (6), (uint16_t)((uint16_t)t5));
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
    pnx_esp = pnx_sp0_src - 0x38u;
    t8 = (YkWndList_SetItem(XI_CAST(unsigned char *, arg1), 0u, 0u, 1u, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_101ec954: ;
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        pnx_esp = pnx_sp0_src - 0x38u;
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(self + (8), (uint32_t)(0u));
        ecx = t10;
        edx = t11;
    }
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        edi = in_edi;
        loc_38 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
    else
    {
        t12 = (uint32_t)(int16_t)xi_ld16(self + (6)) * 0x54u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t12));
        *out_eax = (uint32_t)(int16_t)xi_ld16(self + (6)) * 8u - (uint32_t)(int16_t)xi_ld16(self + (6));
        t13 = xi_ld16(self + (6));
        pnx_esp = pnx_sp0_src - 0x38u;
        t14 = Allocator_Generic(t12, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
                pnx_esp = pnx_sp0_src - 0x3cu;
                t17 = (item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        xi_st32(self + (8), (uint32_t)(ebx));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    t20 = xi_ld16(self + (6));
    xi_st16(self + (4), (uint16_t)(0u));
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
    pnx_esp = pnx_sp0_src - 0x44u;
    t21 = gcGuildGetList(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
        t23 = xi_ld32(self + (8)) + (uint32_t)(int16_t)xi_ld16(self + (4)) * 0x54u;
        t24 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (0));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x15u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        *out_eax = xi_ld32(pnx_sp0 + (-52));
        t25 = xi_ld32(pnx_sp0 + (-52));
        pnx_esp = pnx_sp0_src - 0x44u;
        t26 = (YkWndListItem_Set(XI_CAST(unsigned char *, t23), 0u, 0x15u, t24, 0x80808080u, t24, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_edx);
        t28 = (t27 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (0));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        *out_esi = esi;
        t29 = item_look_count_entries(XI_CAST(unsigned char *, (*out_ecx)), 0u, t28, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (-((uint8_t)t29 != 0u) & 0xffdfdfe0u) - 0x7f7f7f80u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t30));
        t31 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (4)) & 0x7fffffffu) + 1u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
        t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (4));
        *out_eax = (YkWndListItem_Set(XI_CAST(unsigned char *, t23), 2u, 0xau, t31, t30, t31, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t33 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(XI_PTR(unsigned char *, t23) + (72), (uint32_t)(t33));
        t34 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (0));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
        *out_eax = t33;
        *out_edx = xi_ld32(pnx_sp0 + (-52));
        t35 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t36 = xi_ld32(pnx_sp0 + (-52));
        t37 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t35), t34, eax, in_ebp, ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
            t40 = xi_ld32(self + (0));
            xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (0))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
            *out_edx = t40;
            pnx_esp = pnx_sp0_src - 0x44u;
    t41 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))), (uint32_t)(uintptr_t)(ebx)));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (xi_ld8(self + (16)) == 0u)
            {
                eax = t41;
                ecx = (t42 & 0xffffff00u) | xi_ld8(self + (16));
                edx = t43;
            }
            else
            {
                eax = t41;
                edx = t43;
                if (xi_ld8(self + (17)) != xi_ld16(self + (4)))
                {
                    ecx = xi_ld8(self + (17));
                }
                else
                {
                    ecx = xi_ld8(self + (17));
                    eax = 0x80804020u;
                }
            }
            if ((int32_t)esi > (int32_t)arg2) goto L_101ecab4;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (2)) != 0u)
            {
                edx = xi_ld32(pnx_sp0 + (-52));
                goto L_101ecab9;
            }
            edx = xi_ld32(pnx_sp0 + (-52));
L_101ecab4: ;
            eax = 0x80404040u;
L_101ecab9: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            t44 = xi_ld32(XI_PTR(unsigned char *, ebx) + (5320));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t44));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
            *out_eax = t44;
            pnx_esp = pnx_sp0_src - 0x44u;
            t45 = (YkWndListItem_Set(XI_CAST(unsigned char *, edi), 1u, 1u, t44, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
        xi_st16(self + (4), (uint16_t)((uint16_t)(xi_ld16(self + (4)) + 1u)));
        esi = xi_ld32(pnx_sp0 + (-48));
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 1u));
    if ((int32_t)(esi + 1u) < (int16_t)xi_ld16(self + (6)))
    {
        ecx = (uint32_t)(int16_t)xi_ld16(self + (6));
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
    t47 = (edx & 0xffff0000u) | xi_ld16(self + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t47));
    t48 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t48));
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t48;
    pnx_esp = pnx_sp0_src - 0x44u;
    t49 = (YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t48, t47, 1u, t47, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t50 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    *out_edx = t50;
    return;
}
