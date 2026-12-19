/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101de290_101de290.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "fn_10312031_10312031.h"
#include "format_number_with_separators_101c9440.h"
#include "gpBazaarGetTax_100fd710.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"
#include "pgcBazaarYouList_100e0300.h"

void menu_itemctrl_fn_101de290(uint32_t pnx_entry, struct menu_itemctrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[428];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 388;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_130;
    uint32_t loc_134;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_144;
    uint32_t loc_148;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101de2b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-328)); in_esi = xi_ld32(pnx_sp0 + (-324)); in_ebp = xi_ld32(pnx_sp0 + (-320)); in_ebx = xi_ld32(pnx_sp0 + (-316)); *out_ebp = xi_ld32(pnx_sp0 + (-320)); *out_ebx = xi_ld32(pnx_sp0 + (-316)); *out_edi = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-324)); goto E_101de2b1;
    case 0x101de2c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; goto E_101de2c4;
    case 0x101de2c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de2c6;
    case 0x101de2d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de2d3;
    case 0x101de2d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; goto E_101de2d5;
    case 0x101de2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de2d7;
    case 0x101de2dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_101de2da;
    case 0x101de2f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de2f7;
    case 0x101de30au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de30a;
    case 0x101de367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de367;
    case 0x101de3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de3ba;
    case 0x101de3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_134 = xi_ld32(pnx_sp0 + (-308)); goto E_101de3be;
    case 0x101de3e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de3e9;
    case 0x101de42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de42e;
    case 0x101de432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de432;
    case 0x101de449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de449;
    case 0x101de44du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de44d;
    case 0x101de45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de45e;
    case 0x101de462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_134 = xi_ld32(pnx_sp0 + (-308)); loc_130 = xi_ld32(pnx_sp0 + (-304)); goto E_101de462;
    case 0x101de47eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de47e;
    case 0x101de484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de484;
    case 0x101de488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_itemctrl *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101de488;
    case 0x101de48cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101de48c;
    default: break;
    }
E_101de290:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-360), xi_ld32(pnx_sp0 + (-328)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x0))), 0x10u, 0u, 0u, 0u, 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (self->field_0x8);
    self->field_0x6 = (uint16_t)(0x51u);
;
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
        edi = 0x51u;
        loc_13c = in_ebx;
        loc_140 = in_ebp;
        loc_144 = in_esi;
        loc_148 = in_edi;
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t2;
E_101de2b1:
        xi_st32(pnx_sp0 + (-332), (uint32_t)(0x1a94u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-320)));
        t4 = Allocator_Generic(0x1a94u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
E_101de2d5:
            ebx = 0u;
            edi = 0x51u;
        }
        else
        {
            eax = t4;
            edx = t6;
            ebx = t4;
E_101de2c4:
            esi = ebx;
            edi = 0x51u;
L_101de2c6: ;
E_101de2c6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-328)));
            t7 = (item_list_row_reset_colors(XI_CAST(unsigned char *, esi), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            if (edi != 1u)
            {
                eax = t7;
                edx = t9;
                esi = esi + 0x54u;
                edi = edi - 1u;
                goto L_101de2c6;
            }
            eax = t7;
            ecx = t8;
            edx = t9;
            edi = edi - 1u;
E_101de2d3: ;
        }
E_101de2d7:
        self->field_0x8 = (uint32_t)(ebx);
;
        loc_13c = xi_ld32(pnx_sp0 + (-316));
        loc_140 = xi_ld32(pnx_sp0 + (-320));
        loc_144 = xi_ld32(pnx_sp0 + (-324));
        loc_148 = xi_ld32(pnx_sp0 + (-328));
    }
E_101de2da:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    t10 = (self->field_0x6);
    self->field_0x4 = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    if ((int16_t)t10 <= 1)
    {
        esi = 0u;
        goto L_101de462;
    }
    ebx = 1u;
    loc_134 = 0u;
    loc_138 = 1u;
L_101de2f7: ;
E_101de2f7:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-328)));
    t11 = pgcBazaarYouList(ebx);
    t12 = (*out_ecx);
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
    }
    else
    {
        esi = t11;
E_101de30a:
        xi_st32(pnx_sp0 + (-332), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
        t13 = (self->field_0x8) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x4) * 0x54u;
        *out_eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x4) * 8u - (uint32_t)(int16_t)(uintptr_t)(self->field_0x4);
        t14 = (self->field_0x4);
        t15 = (self->field_0x8);
        xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-328)));
        t16 = (YkWndListItem_Set(XI_CAST(unsigned char *, t13), 0u, 0x16u, esi, 0x80808080u, t15, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        t19 = (t16 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
        *out_esi = esi;
        *out_eax = t19;
        *out_edx = t18;
        t20 = item_look_count_entries(XI_CAST(unsigned char *, 0u), t19, t19, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_edx);
        t22 = (-((uint8_t)t20 != 0u) & 0xffdfdfe0u) - 0x7f7f7f80u;
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 1u;
        xi_st32(pnx_sp0 + (-336), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(2u));
        *out_eax = t22;
        t24 = (YkWndListItem_Set(XI_CAST(unsigned char *, t13), 2u, 0xau, t23, t22, t21, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (44)) == 0u)
        {
            edx = t26;
            edi = t13;
            loc_134 = xi_ld32(pnx_sp0 + (-308));
        }
        else
        {
            eax = (t24 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (44));
            ecx = t25;
            edi = t13;
E_101de367:
            xi_st32(pnx_sp0 + (-332), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
            t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(t27));
            *out_eax = eax;
            *out_edx = t27;
            xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-328)));
            t28 = gpBazaarGetTax(t27, 1u, eax, ebx, edi, esi, eax);
            t29 = (*out_edx);
            xi_st32(pnx_sp0 + (-332), (uint32_t)(0x80909040u));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(t28 + 1u));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(0xcu));
            xi_st32(pnx_sp0 + (-344), (uint32_t)(3u));
            *out_eax = t28 + 1u;
            t30 = (YkWndListItem_Set(XI_CAST(unsigned char *, edi), 3u, 0xcu, t28 + 1u, 0x80909040u, t29, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            xi_st32(pnx_sp0 + (-332), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(t28));
            *out_ebx = t28;
            *out_edx = t32;
            xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-320)));
            t33 = format_number_with_separators(t28, 1u, 1u, 0u, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx));
            t34 = (*out_edx);
            xi_st32(pnx_sp0 + (-344), (uint32_t)(t33));
            xi_st32(pnx_sp0 + (-348), (uint32_t)(0x1037f188u));
            xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_ebx = t28;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-332)));
            t35 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037f188u, t33, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t36 = (*out_ecx);
            xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-344)));
            t37 = YkCommon_MeasureText((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037f188u, ebx, ecx, edi, edx, esi, eax, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
            t38 = (*out_edx);
            if ((int16_t)t37 <= (int16_t)xi_ld16(pnx_sp0 + (-308)))
            {
                edx = t38;
                loc_134 = xi_ld32(pnx_sp0 + (-308));
            }
            else
            {
                eax = t37;
                edx = t38;
E_101de3ba:
                xi_st32(pnx_sp0 + (-308), (uint32_t)(eax));
                loc_134 = eax;
            }
        }
E_101de3be:
        t39 = xi_ld32(pnx_sp0 + (-312));
        xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(t39));
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        *out_edx = edx;
        t40 = ((uint32_t)(uintptr_t)self->field_0x0);
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-328)));
        t41 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t42 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)(t41));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-332), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
        *out_edx = t42;
        t43 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t44 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t43), xi_ld16(XI_PTR(unsigned char *, esi) + (0)), eax, in_ebp, ebx, edi, edx, esi, in_ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t44));
        if (t44 == 0u)
        {
            eax = t44;
            ecx = t45;
            ebx = t39;
        }
        else
        {
            eax = t44;
            edx = t46;
            ebx = t39;
            loc_130 = t44;
E_101de3e9:
            xi_st32(pnx_sp0 + (-288), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-332), (uint32_t)(eax));
            xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-300), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
            xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-300))));
            t47 = ((uint32_t)(uintptr_t)self->field_0x0);
            xi_st8(pnx_sp0 + (-298), (uint8_t)((uint8_t)ebx));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-300));
            xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-328)));
            t48 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-300))), (uint32_t)(uintptr_t)(eax));
            t49 = (*out_ecx);
            t50 = (t49 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (44));
            xi_st32(pnx_sp0 + (-332), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(1u));
            t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(t51));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(t48));
            *out_edx = t51;
            xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-316)));
            t52 = pnx_gcall(0x100fd820u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t51), 1u, (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))));
            t53 = (*out_edx);
            if (t52 > arg2)
            {
                eax = 0x80404040u;
                edx = t53;
            }
            else
            {
                edx = t53;
E_101de42e:
                eax = xi_ld32(pnx_sp0 + (-312));
            }
E_101de432:
            xi_st32(pnx_sp0 + (-332), (uint32_t)(eax));
            t54 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-304))) + (5320));
            xi_st32(pnx_sp0 + (-336), (uint32_t)(t54));
            xi_st32(pnx_sp0 + (-340), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
            *out_eax = xi_ld32(pnx_sp0 + (-304));
            t55 = xi_ld32(pnx_sp0 + (-304));
            xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-328)));
            t56 = (YkWndListItem_Set(XI_CAST(unsigned char *, edi), 1u, 1u, t54, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t57 = (*out_ecx);
            eax = t56;
            ecx = t57;
        }
E_101de449:
        self->field_0x4 = (uint16_t)((uint16_t)((self->field_0x4) + 1u));
;
    }
E_101de44d:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) < (int16_t)(uintptr_t)(self->field_0x6))
    {
        edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x6);
        loc_13c = xi_ld32(pnx_sp0 + (-316));
        loc_140 = xi_ld32(pnx_sp0 + (-320));
        loc_144 = xi_ld32(pnx_sp0 + (-324));
        loc_148 = xi_ld32(pnx_sp0 + (-328));
        loc_134 = xi_ld32(pnx_sp0 + (-308));
        loc_138 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_101de2f7;
    }
    edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x6);
E_101de45e:
    esi = xi_ld32(pnx_sp0 + (-308));
    loc_13c = xi_ld32(pnx_sp0 + (-316));
    loc_140 = xi_ld32(pnx_sp0 + (-320));
    loc_144 = xi_ld32(pnx_sp0 + (-324));
    loc_148 = xi_ld32(pnx_sp0 + (-328));
L_101de462: ;
E_101de462:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(1u));
    t58 = (eax & 0xffff0000u) | (self->field_0x4);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t58));
    t59 = (self->field_0x8);
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t59));
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t58;
    xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-328)));
    t60 = (YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t59, t58, 1u, arg1, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t61 = (*out_edx);
    if ((uint16_t)esi == 0u)
    {
        eax = t60;
        edx = t61;
    }
    else
    {
        eax = t60;
        edx = t61;
E_101de47e:
        if ((self->field_0xd) != 1u)
        {
E_101de484:
            self->field_0xd = (uint8_t)(1u);
;
        }
E_101de488:
        self->field_0xe = (uint16_t)((uint16_t)esi);
;
    }
E_101de48c:
    *out_ebx = xi_ld32(pnx_sp0 + (-316));
    *out_esi = xi_ld32(pnx_sp0 + (-324));
    *out_edi = xi_ld32(pnx_sp0 + (-328));
    *out_ebp = xi_ld32(pnx_sp0 + (-320));
    *out_edx = edx;
    return;
}
