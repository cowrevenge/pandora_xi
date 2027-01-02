/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ffd0 */
#define XI_TYPED
#include "YkWndShopSellCtrl_MakeList_1020ffd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndShop_clear_sell_slots_1020fea0.h"
#include "YkWndShop_get_sell_slot_value_1020fec0.h"
#include "item_list_row_reset_colors_101f4af0.h"

uintptr_t YkWndShopSellCtrl_MakeList(uint32_t pnx_entry, struct o_1020ffd0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1020ffd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1020ffec;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1020fff6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10210008;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1021000f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10210025;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1021002c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1021003f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10210046;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10210048;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1021004b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210055;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210077;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1021007e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1021007f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1021008c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1021008e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210090;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210093;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_102100a7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_102100bd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_102100de;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_102100f6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210107;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210143;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_1021015f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210163;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_c.f_0;
            goto E_10210178;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_101de290_v320 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    self->f_6 = (uint16_t)0u;
    *out_ecx = t3;
    *out_edx = t4;
    t5 = KmItem_fn_100fc160();
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint32_t)t5 & 0x200000u) != 0u)
    {
        edx = t7;
        goto L_1020fff6;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1020ffec:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = KmItem_fn_100fc160();
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((((uint32_t)t8 >> 8u) & 8u) == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_10210008;
    }
    edx = t10;
L_1020fff6:;
E_1020fff6:;
    t11 = g_10666e2c;
    t12 = ((struct o_101dc880_v86 *)g_10666e2c)->f_c;
    t13 = ((struct o_101dc880_v86 *)g_10666e2c)->a_18[(int32_t)((uint32_t)((struct o_101dc880_v86 *)g_10666e2c)->f_c)];
    self->f_6 = (uint16_t)((uint16_t)t13);
    eax = t11;
    ecx = t12;
    edx = ((uint32_t)edx & 0xffff0000u) | t13;
L_10210008:;
E_10210008:;
    if (self->f_6 != 0u)
    {
        goto L_10210025;
    }
E_1021000f:;
    *out_esi = (uintptr_t)self;
    *out_eax = eax;
    t14 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t15;
    return t14;
L_10210025:;
E_10210025:;
    if (self->f_14 == 0)
    {
        eax = self->f_14;
    E_1021002c:;
        *out_eax = eax;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = l_8.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t16 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x1e8u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t17 = (*out_edx);
        if (t16 == 0u)
        {
            edx = t17;
        E_10210046:;
            ecx = 0u;
        }
        else
        {
            eax = t16;
            ecx = t16;
            edx = t17;
        E_1021003f:;
            *out_edx = edx;
            YkWndShop_clear_sell_slots((struct o_1020fea0_0 *)((struct o_10015510_v121 *)ecx), out_edx);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            ecx = t18;
            edx = t19;
        }
    E_10210048:;
        self->f_14 = ecx;
    }
E_1021004b:;
    if (self->f_8 != 0)
    {
        edi = in_edi;
    }
    else
    {
    E_10210055:;
        t20 = ((uint32_t)((int16_t)self->f_6)) * 0x54u;
        *out_eax = t20;
        t21 = self->f_6;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t22 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t20), &pnx_callee_eax, out_ecx, out_edx));
        }
        t23 = (*out_edx);
        if (t22 == 0)
        {
            edx = t23;
            edi = (uint32_t)((int16_t)t21);
        E_1021008e:;
            ebp = 0u;
        }
        else
        {
            eax = t22;
            edx = t23;
            ebp = t22;
            edi = (uint32_t)((int16_t)t21);
        E_10210077:;
            if (((int32_t)(((uint32_t)edi) - 1u)) < 0)
            {
                edi = ((uint32_t)edi) - 1u;
            }
            else
            {
                ebx = ebp;
                edi = ((uint32_t)edi) - 1u;
            E_1021007e:;
                edi = ((uint32_t)edi) + 1u;
            L_1021007f:;
            E_1021007f:;
                *out_eax = eax;
                *out_edx = edx;
                t24 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t25 = (*out_edx);
                if (((uint32_t)edi) != 1u)
                {
                    eax = t24;
                    edx = t25;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = ((uint32_t)edi) - 1u;
                    goto L_1021007f;
                }
                edx = t25;
                edi = ((uint32_t)edi) - 1u;
            E_1021008c:;
            }
        }
    E_10210090:;
        self->f_8 = ebp;
    }
E_10210093:;
    t26 = self->f_6;
    self->f_4 = (uint16_t)0u;
    if (((int16_t)t26) <= 0)
    {
        goto L_10210178;
    }
    eax = 0u;
    loc_8 = 0u;
L_102100a7:;
E_102100a7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)g_10666e2c, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_edx);
    if (t27 == 0)
    {
        edx = t28;
    }
    else
    {
        ebp = t27;
    E_102100bd:;
        if (((struct o_1003ebf0_v275 *)ebp)->f_2 == 0u)
        {
            edx = self->f_8;
            edi = (uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u);
        }
        else
        {
            edx = self->f_8;
            edi = (uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u);
        E_102100de:;
            *out_eax = *((uint16_t *)ebp);
            *out_edx = edx;
            t29 = *((uint16_t *)ebp);
            t30 = (uint32_t)(XI_AT(-32) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t29, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t31 = (*out_edx);
            if (t30 == 0u)
            {
                edx = t31;
            }
            else
            {
                eax = t30;
                ebx = t30;
            E_102100f6:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t32 = self->f_0;
                t33 = XI_CALL_AT(-24, (uintptr_t)((struct o_101de290_v320 *)t32)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)ebx);
                t34 = (*out_edx);
                if (t33 == 0)
                {
                    edx = t34;
                }
                else
                {
                    eax = t33;
                    edx = t34;
                    loc_4 = t33;
                E_10210107:;
                    ((struct o_10130c00_2 *)edi)->f_48 = ebp;
                    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10130c00_2 *)edi), 0x80808080u, 0u, 0x16u, ebp, edx, out_edx);
                    t35 = (*out_edx);
                    t36 = ((struct o_101ec920_v139 *)ebx)->f_14c8;
                    *out_eax = loc_4;
                    t37 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_10130c00_2 *)edi), loc_4, 1u, 1u, t36, t35, out_edx);
                    *out_edx = self->f_0;
                    t38 = self->f_0;
                    t39 = XI_CALL_AT(-24, (uintptr_t)((struct o_101de290_v320 *)t38)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t40 = (*out_edx);
                    ((struct o_10130c00_2 *)edi)->f_4c = t39;
                    if (self->f_14 == 0)
                    {
                        edx = t40;
                    }
                    else
                    {
                        eax = t39;
                        ecx = self->f_14;
                        edx = t40;
                    E_10210143:;
                        t41 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)ebp));
                        *out_eax = t41;
                        {
                            pnx_callee_eax = (uint32_t)(*out_eax);
                            *out_edx = edx;
                            t42 = (YkWndShop_get_sell_slot_value(((struct o_10004f10_18 *)ecx), t41, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                        }
                        t43 = (*out_edx);
                        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)edi), 0x80808080u, 2u, 0xbu, t42 + 1u, t43, out_edx);
                        t44 = (*out_edx);
                        edx = t44;
                    }
                E_1021015f:;
                    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
                }
            }
        }
    }
E_10210163:;
    if (((int32_t)(loc_8 + 1u)) < ((int16_t)self->f_6))
    {
        eax = loc_8 + 1u;
        loc_8 = loc_8 + 1u;
        goto L_102100a7;
    }
L_10210178:;
E_10210178:;
    t45 = ((uint32_t)edx & 0xffff0000u) | self->f_4;
    t46 = self->f_8;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t46;
    t47 = (XI_AT(-40) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t46, t45, 1u, t45, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t48 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t48;
    return t47;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopSellCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndShopSellCtrl_MakeList(((a0) == 0x1020ffecu ? 1u : (a0) == 0x1020fff6u ? 2u : (a0) == 0x10210008u ? 3u : (a0) == 0x1021000fu ? 4u : (a0) == 0x10210025u ? 5u : (a0) == 0x1021002cu ? 6u : (a0) == 0x1021003fu ? 7u : (a0) == 0x10210046u ? 8u : (a0) == 0x10210048u ? 9u : (a0) == 0x1021004bu ? 10u : (a0) == 0x10210055u ? 11u : (a0) == 0x10210077u ? 12u : (a0) == 0x1021007eu ? 13u : (a0) == 0x1021007fu ? 14u : (a0) == 0x1021008cu ? 15u : (a0) == 0x1021008eu ? 16u : (a0) == 0x10210090u ? 17u : (a0) == 0x10210093u ? 18u : (a0) == 0x102100a7u ? 19u : (a0) == 0x102100bdu ? 20u : (a0) == 0x102100deu ? 21u : (a0) == 0x102100f6u ? 22u : (a0) == 0x10210107u ? 23u : (a0) == 0x10210143u ? 24u : (a0) == 0x1021015fu ? 25u : (a0) == 0x10210163u ? 26u : (a0) == 0x10210178u ? 27u : 0u), (struct o_1020ffd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_1020ffd0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
