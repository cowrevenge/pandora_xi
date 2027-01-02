/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec920 */
#define XI_TYPED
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

uintptr_t YkWndGuildBuyCtrl_MakeList(struct o_101ec920_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_n23241 *)(uintptr_t)(xi_my + (-44)))
#else
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    uintptr_t l_34;
    uint32_t l_30;
    struct o_n23241 l_2c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_30;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_1014a700_v31 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    void *t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_101ec920_v139 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_38.f_0 = in_ebp;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-56, (uintptr_t)((struct o_101ec920_v2 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = ((void *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    l_3c.f_0 = 0u;
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (gcGuildMaxList(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_6 = (uint16_t)((uint16_t)t5);
    if (((int16_t)t5) > 0)
    {
        ecx = t6;
        edx = t7;
        goto L_101ec954;
    }
    eax = t5;
    edx = t7;
    l_3c.f_0 = 1u;
    l_40.f_0 = 0u;
    l_44.f_0 = 0u;
    *out_eax = (uint32_t)eax;
    t8 = (XI_AT(-72) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101ec954:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        l_3c.f_0 = eax;
        (XI_AT(-64) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        self->f_8 = 0u;
        ecx = t10;
        edx = t11;
    }
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        edi = in_edi;
        loc_38 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
    else
    {
        t12 = ((uint32_t)((int16_t)self->f_6)) * 0x54u;
        l_48.f_0 = t12;
        *out_eax = (((uint32_t)((int16_t)self->f_6)) * 8u) - ((uint32_t)((int16_t)self->f_6));
        t13 = self->f_6;
        {
            l_44.f_0 = in_edi;
            l_40.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t14 = (XI_AT(-76) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
        }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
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
            esi = (uint32_t)((int16_t)t13);
            if (((int32_t)(((uint32_t)esi) - 1u)) < 0)
            {
                eax = ((uint32_t)esi) - 1u;
                edi = ebx;
            }
            else
            {
                eax = ((uint32_t)esi) - 1u;
                edi = ebx;
                esi = ((uint32_t)eax) + 1u;
            L_101ec9a3:;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (((uint32_t)esi) != 1u)
                {
                    eax = t17;
                    edx = t19;
                    esi = ((uint32_t)esi) - 1u;
                    edi = (uint32_t)edi + 0x54u;
                    goto L_101ec9a3;
                }
                eax = t17;
                ecx = t18;
                edx = t19;
                edi = (uint32_t)edi + 0x54u;
            }
        }
        self->f_8 = ebx;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
    }
    t20 = self->f_6;
    self->f_4 = (uint16_t)0u;
    l_30 = 0u;
    if (((int16_t)t20) <= 0)
    {
        esi = 0u;
        goto L_101ecae5;
    }
    esi = 0u;
    loc_30 = 0u;
L_101ec9cb:;
    l_48.f_0 = (uintptr_t)(&l_34);
    l_4c.f_0 = esi;
    l_50.f_0 = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_34);
    t21 = gcGuildGetList(0u, esi, (struct o_10004ed0_0 *)(&l_34), (*out_edx), out_edx);
    t22 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        l_48.f_0 = 0x80808080u;
        t23 = (struct o_1014a700_v31 *)XI_NARROW((uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u));
        t24 = ((struct o_1012f380_1 *)l_34)->f_0;
        l_4c.f_0 = t24;
        l_50.f_0 = 0x15u;
        l_54.f_0 = 0u;
        *out_eax = l_34;
        t25 = l_34;
        t26 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t23, 0x80808080u, 0u, 0x15u, t24, t24, out_edx);
        t27 = (*out_edx);
        t28 = ((uint32_t)t27 & 0xffff0000u) | ((struct o_1012f380_1 *)l_34)->f_0;
        l_48.f_0 = t28;
        l_4c.f_0 = 0u;
        *out_esi = esi;
        t29 = (uint32_t)item_look_count_entries(((void *)(*out_ecx)), 0u, t28, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t30 = ((-(((uint8_t)t29) != 0u)) & 0xffdfdfe0u) - 0x7f7f7f80u;
        l_48.f_0 = t30;
        t31 = (((struct o_1012f380_1 *)l_34)->f_4 & 0x7fffffffu) + 1u;
        l_4c.f_0 = t31;
        l_50.f_0 = 0xau;
        l_54.f_0 = 2u;
        t32 = ((struct o_1012f380_1 *)l_34)->f_4;
        YkWndListItem_Set((struct o_101f4b20_0 *)t23, t30, 2u, 0xau, t31, t31, out_edx);
        t33 = l_34;
        t23->f_48 = t33;
        t34 = ((struct o_1012f380_1 *)l_34)->f_0;
        l_48.f_0 = t34;
        *out_eax = t33;
        *out_edx = l_34;
        t35 = (uintptr_t)g_10621808;
        t36 = l_34;
        t37 = ((struct o_101ec920_v139 *)(XI_AT(-76) CTkItemData_GetItemDataMenber(0u, t35, t34, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (t37 == 0)
        {
            eax = (uintptr_t)t37;
            edx = t39;
            edi = (uintptr_t)t23;
        }
        else
        {
            ecx = t38;
            ebx = (uintptr_t)t37;
            esi = t32 & 0x7fffffffu;
            edi = (uintptr_t)t23;
            l_48.f_0 = (uintptr_t)((struct o_101ec920_v139 *)ebx);
            t40 = self->f_0;
            l_2c.f_0 = (uint16_t)((struct o_1012f380_1 *)l_34)->f_0;
            l_4c.f_0 = (uintptr_t)(&l_2c);
            *out_eax = (uintptr_t)(&l_2c);
            *out_edx = t40;
            t41 = XI_CALL_AT(-68, (uintptr_t)((struct o_101ec920_v2 *)t40)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(&l_2c), (uintptr_t)((struct o_101ec920_v139 *)ebx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            if (self->f_10 == 0u)
            {
                eax = t41;
                ecx = ((uint32_t)t42 & 0xffffff00u) | self->f_10;
                edx = t43;
            }
            else
            {
                eax = t41;
                edx = t43;
                if (self->f_11 != self->f_4)
                {
                    ecx = self->f_11;
                }
                else
                {
                    ecx = self->f_11;
                    eax = 0x80804020u;
                }
            }
            if (((int32_t)((uint32_t)esi)) > ((int32_t)arg2))
            {
                goto L_101ecab4;
            }
            if (((struct o_1012f380_1 *)l_34)->f_2 != 0u)
            {
                edx = l_34;
                goto L_101ecab9;
            }
            edx = l_34;
        L_101ecab4:;
            eax = 0x80404040u;
        L_101ecab9:;
            l_48.f_0 = eax;
            t44 = ((struct o_101ec920_v139 *)ebx)->f_14c8;
            l_4c.f_0 = t44;
            l_50.f_0 = 1u;
            l_54.f_0 = 1u;
            *out_eax = t44;
            t45 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_1014a700_v31 *)edi), eax, 1u, 1u, t44, edx, out_edx);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
        self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
        esi = l_30;
    }
    l_30 = (uint32_t)((uint32_t)esi + 1u);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int16_t)self->f_6))
    {
        ecx = (uint32_t)((int16_t)self->f_6);
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_30 = (uint32_t)esi + 1u;
        esi = (uint32_t)esi + 1u;
        goto L_101ec9cb;
    }
    esi = (uint32_t)esi + 1u;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_101ecae5:;
    l_48.f_0 = 1u;
    t47 = ((uint32_t)edx & 0xffff0000u) | self->f_4;
    l_4c.f_0 = t47;
    t48 = self->f_8;
    l_50.f_0 = t48;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_eax = t48;
    t49 = (XI_AT(-84) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t48, t47, 1u, t47, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t50 = (*out_edx);
    *out_ebx = l_3c.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_38.f_0;
    *out_edx = t50;
    return t49;
}

#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndGuildBuyCtrl_MakeList((struct o_101ec920_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
