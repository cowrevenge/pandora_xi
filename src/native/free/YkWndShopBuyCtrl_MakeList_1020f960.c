/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f960 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndShopBuyCtrl_MakeList_1020f960.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "gcShopItemList_100f8a80.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"

uintptr_t YkWndShopBuyCtrl_MakeList(uint32_t pnx_entry, struct o_1020f960_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1020f960_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23257 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_n23257 *l_18;
    uintptr_t l_14;
    struct o_1020f960_v511 l_10;
    struct o_101359c0_v40 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_101de290_v346 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c.f_0;
            *out_edi = l_1c.f_0;
            goto E_1020f978;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_1c.f_0;
            *out_edi = l_1c.f_0;
            goto E_1020f98e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            in_edi = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_28.f_0;
            goto E_1020f998;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9b9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9c2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9c5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9d2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9d4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f9d6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1020f9d9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0_4;
            loc_8 = l_8;
            goto E_1020f9e7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0_4;
            loc_8 = l_8;
            goto E_1020f9f5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fa0b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fa9b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fab9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fabe;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fae0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fae7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fae9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020faf2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020faf7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb16;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb1b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb20;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb43;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb4a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb4c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb6e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb75;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb79;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb80;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_c = l_c.f_0_4;
            goto E_1020fb84;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb9b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fb9f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0_4;
            loc_8 = l_8;
            goto E_1020fbad;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fbcd;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fbd3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fbd7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020fbdb;
        default:
            break;
    }
    l_1c.f_0 = in_edi;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-28, (uintptr_t)((struct o_1020f960_v352 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    t4 = self->f_12;
    self->f_6 = (uint16_t)((uint16_t)t4);
    if (((uint16_t)t4) != 0u)
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | t4;
        edx = t3;
        goto L_1020f98e;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | t4;
    edx = t3;
E_1020f978:;
    l_20.f_0 = 1u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    *out_edi = (uintptr_t)self;
    *out_eax = eax;
    t5 = (XI_AT(-44) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return t5;
L_1020f98e:;
E_1020f98e:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    if (self->f_8 != 0)
    {
        ecx = self->f_8;
        esi = in_esi;
        loc_1c = in_edi;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
    }
    else
    {
    E_1020f998:;
        t7 = ((uint32_t)((int16_t)eax)) * 0x54u;
        l_2c.f_0 = t7;
        *out_eax = (((uint32_t)((int16_t)eax)) * 8u) - ((uint32_t)((int16_t)eax));
        {
            l_28.f_0 = in_esi;
            l_24.f_0 = in_ebp;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t8 = (XI_AT(-48) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, out_ecx, out_edx));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0)
        {
            ecx = t9;
            edx = t10;
            esi = (uint32_t)((int16_t)eax);
            eax = t8;
        E_1020f9d4:;
            ebp = 0u;
        }
        else
        {
            ecx = t9;
            edx = t10;
            ebp = t8;
            esi = (uint32_t)((int16_t)eax);
        E_1020f9b9:;
            if (((int32_t)((uint32_t)esi - 1u)) < 0)
            {
                eax = (uint32_t)esi - 1u;
            }
            else
            {
                eax = (uint32_t)esi - 1u;
                ebx = ebp;
            E_1020f9c2:;
                esi = (uint32_t)eax + 1u;
            L_1020f9c5:;
            E_1020f9c5:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t11;
                    edx = t13;
                    ebx = (uint32_t)ebx + 0x54u;
                    esi = (uint32_t)esi - 1u;
                    goto L_1020f9c5;
                }
                eax = t11;
                ecx = t12;
                edx = t13;
                esi = (uint32_t)esi - 1u;
            E_1020f9d2:;
            }
        }
    E_1020f9d6:;
        self->f_8 = ebp;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
    }
E_1020f9d9:;
    l_c.f_0_4 = 0u;
    self->f_4 = (uint16_t)0u;
    l_8 = 0u;
    ebp = 0u;
    loc_c = 0u;
    loc_8 = 0u;
L_1020f9e7:;
E_1020f9e7:;
    if (((int16_t)self->f_4) >= ((int16_t)self->f_6))
    {
        goto L_1020fbad;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | self->f_4;
E_1020f9f5:;
    l_2c.f_0 = ebp;
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = gcShopItemList((struct o_10004ed0_0 *)(&l_18), ebp, (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    else
    {
    E_1020fa0b:;
        l_2c.f_0 = 0x80808080u;
        t17 = (uintptr_t)(&l_18->f_c);
        l_30.f_0 = t17;
        l_34.f_0 = 0x16u;
        l_38.f_0 = 0u;
        t18 = (uintptr_t)(((unsigned char *)(self->f_8) + ((int32_t)((uint32_t)((int16_t)self->f_4))) * XI_BY(84, 88)));
        *out_eax = t17;
        t19 = self->f_8;
        t20 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t18, 0x80808080u, 0u, 0x16u, t17, t19, out_edx);
        t21 = (*out_edx);
        t22 = ((uint32_t)t21 & 0xffff0000u) | l_18->f_c;
        l_2c.f_0 = t22;
        l_30.f_0 = 0u;
        *out_esi = t18;
        *out_edx = t22;
        t23 = (uint32_t)item_look_count_entries(((void *)(*out_ecx)), 0u, t22, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t24 = (*out_edx);
        t25 = ((-(((uint8_t)t23) != 0u)) & 0xffdfdfe0u) - 0x7f7f7f80u;
        l_2c.f_0 = t25;
        t26 = l_18->f_0 + 1u;
        l_30.f_0 = t26;
        l_34.f_0 = 0xau;
        l_38.f_0 = 2u;
        *out_eax = (uintptr_t)l_18;
        t27 = (uintptr_t)l_18;
        t28 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t18, t25, 2u, 0xau, t26, t24, out_edx);
        ((struct o_10130c00_2 *)t18)->f_48 = ebp;
        *out_edx = self->f_0;
        t29 = self->f_0;
        t30 = XI_CALL_AT(-40, (uintptr_t)((struct o_1020f960_v352 *)t29)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t31 = (*out_edx);
        ((struct o_10130c00_2 *)t18)->f_4c = t30;
        t32 = l_18->f_c;
        l_2c.f_0 = t32;
        *out_eax = t32;
        *out_edx = t31;
        t33 = (uintptr_t)g_10621808;
        t34 = ((struct o_101de290_v346 *)(XI_AT(-48) CTkItemData_GetItemDataMenber(0u, t33, t32, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 == 0)
        {
            eax = (uintptr_t)t34;
            ecx = t35;
            edx = t36;
            esi = t18;
        }
        else
        {
            ebx = (uintptr_t)t34;
            esi = t18;
        E_1020fa9b:;
            l_2c.f_0 = ebx;
            t37 = (uintptr_t)(&l_18->f_c);
            l_30.f_0 = t37;
            *out_eax = t37;
            t38 = XI_CALL_AT(-40, (uintptr_t)((struct o_1020f960_v352 *)self->f_0)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t37, (uintptr_t)ebx);
            if (l_18->f_0 <= arg2)
            {
                eax = (uintptr_t)l_18;
                ebp = t38;
            }
            else
            {
                eax = (uintptr_t)l_18;
            E_1020fab9:;
                ebp = 0x80404040u;
            }
        E_1020fabe:;
            l_2c.f_0 = (uintptr_t)(&l_10);
            l_30.f_0 = (uintptr_t)(&l_14);
            l_34.f_0 = eax;
            l_4.f_0 = 0u;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_10);
            {
                pnx_callee_eax = (*out_eax);
                t39 = ((XI_AT(-56) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uintptr_t)self, (struct o_1008edc0_3 *)eax, (struct x_XiDateTime *)(&l_14), (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, (struct x_XiDateTime *)(&l_10))), pnx_callee_eax);
            }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            if (t39 == 0)
            {
                edx = t41;
            E_1020fb75:;
                eax = 0u;
            }
            else
            {
                eax = t39;
                ecx = t40;
                edx = t41;
            E_1020fae0:;
                if (eax == 0x80404040u)
                {
                E_1020fae7:;
                    ebp = eax;
                }
            E_1020fae9:;
                if ((uint32_t)l_14 < 0x30u)
                {
                    eax = l_14;
                    goto L_1020fb16;
                }
                eax = l_14;
            E_1020faf2:;
                if ((uint32_t)eax > 0x3au)
                {
                    goto L_1020fb16;
                }
            E_1020faf7:;
                l_2c.f_0 = ebp;
                t42 = l_10.f_0_4;
                l_30.f_0 = t42;
                l_34.f_0 = 0x13u;
                l_38.f_0 = 3u;
                l_14 = (uint32_t)((uint32_t)eax - 0x30u);
                YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)esi), ebp, 3u, 0x13u, t42, t42, out_edx);
                t43 = (*out_edx);
                eax = 0x5au;
                edx = t43;
            }
        L_1020fb79:;
        E_1020fb79:;
            if (((int16_t)eax) <= ((int16_t)l_c.f_0_2))
            {
                loc_c = l_c.f_0_4;
            }
            else
            {
            E_1020fb80:;
                l_c.f_0_4 = eax;
                loc_c = eax;
            }
        E_1020fb84:;
            l_2c.f_0 = ebp;
            t50 = ((struct o_101ed150_v292 *)ebx)->f_14c8;
            l_30.f_0 = t50;
            l_34.f_0 = 1u;
            l_38.f_0 = 1u;
            *out_eax = t50;
            t51 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)esi), ebp, 1u, 1u, t50, edx, out_edx);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            eax = t51;
            ecx = t52;
            edx = t53;
            ebp = l_8;
        }
    E_1020fb9b:;
        self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
    }
E_1020fb9f:;
    l_8 = (uint32_t)((uint32_t)ebp + 1u);
    if (((int32_t)((uint32_t)ebp + 1u)) < 80)
    {
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_c = l_c.f_0_4;
        loc_8 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_1020f9e7;
    }
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_c = l_c.f_0_4;
L_1020fbad:;
E_1020fbad:;
    l_2c.f_0 = 1u;
    t54 = ((uint32_t)ecx & 0xffff0000u) | self->f_4;
    l_30.f_0 = t54;
    t55 = self->f_8;
    l_34.f_0 = t55;
    *out_esi = esi;
    *out_edi = (uintptr_t)self;
    (XI_AT(-56) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t55, t54, 1u, t55, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t56 = (*out_edx);
    if (((uint16_t)l_c.f_0_4) == 0u)
    {
        eax = l_c.f_0_4;
        edx = t56;
        ebx = l_20.f_0;
        ebp = l_24.f_0;
        esi = l_28.f_0;
    }
    else
    {
        eax = l_c.f_0_4;
        edx = t56;
        ebx = l_20.f_0;
        ebp = l_24.f_0;
        esi = l_28.f_0;
    E_1020fbcd:;
        if (self->f_d != 2u)
        {
        E_1020fbd3:;
            self->f_d = (uint8_t)2u;
        }
    E_1020fbd7:;
        self->f_e = (uint16_t)((uint16_t)eax);
    }
E_1020fbdb:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_1c.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1020fb16:;
E_1020fb16:;
    if ((uint32_t)eax < 0x40u)
    {
        goto L_1020fb43;
    }
E_1020fb1b:;
    if ((uint32_t)eax > 0x57u)
    {
        goto L_1020fb43;
    }
E_1020fb20:;
    l_2c.f_0 = ebp;
    l_14 = (uint32_t)((uint32_t)eax - 0x40u);
    t44 = (((uint32_t)((uint8_t)((uint32_t)eax - 0x40u))) << 8u) | l_10.f_0_1;
    l_30.f_0 = t44;
    l_34.f_0 = 0x3bu;
    l_38.f_0 = 3u;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)esi), ebp, 3u, 0x3bu, t44, edx, out_edx);
    t45 = (*out_edx);
    eax = 0x5au;
    edx = t45;
    goto L_1020fb79;
L_1020fb43:;
E_1020fb43:;
    if ((uint32_t)eax >= 0x80u)
    {
        cf = (uint32_t)eax < 0x80u;
        zf = eax == 0x80u;
    E_1020fb4a:;
        if (!(!cf && !zf))
        {
        E_1020fb4c:;
            t46 = (uint32_t)l_10.f_0_4 + 0x11du;
            l_2c.f_0 = t46;
            l_30.f_0 = 0xcu;
            *out_eax = eax;
            *out_edx = t46;
            t47 = StringPageDestroyAll((void *)(*out_ecx), t46, (*out_edx), 0xcu, t46, &pnx_callee_eax, out_ecx, out_edx);
            t48 = (*out_edx);
            l_2c.f_0 = ebp;
            l_30.f_0 = t47;
            l_34.f_0 = 2u;
            l_38.f_0 = 3u;
            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)esi), ebp, 3u, 2u, t47, t48, out_edx);
            t49 = (*out_edx);
            edx = t49;
        }
    }
E_1020fb6e:;
    eax = 0x5au;
    goto L_1020fb79;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) YkWndShopBuyCtrl_MakeList(((a0) == 0x1020f978u ? 1u : (a0) == 0x1020f98eu ? 2u : (a0) == 0x1020f998u ? 3u : (a0) == 0x1020f9b9u ? 4u : (a0) == 0x1020f9c2u ? 5u : (a0) == 0x1020f9c5u ? 6u : (a0) == 0x1020f9d2u ? 7u : (a0) == 0x1020f9d4u ? 8u : (a0) == 0x1020f9d6u ? 9u : (a0) == 0x1020f9d9u ? 10u : (a0) == 0x1020f9e7u ? 11u : (a0) == 0x1020f9f5u ? 12u : (a0) == 0x1020fa0bu ? 13u : (a0) == 0x1020fa9bu ? 14u : (a0) == 0x1020fab9u ? 15u : (a0) == 0x1020fabeu ? 16u : (a0) == 0x1020fae0u ? 17u : (a0) == 0x1020fae7u ? 18u : (a0) == 0x1020fae9u ? 19u : (a0) == 0x1020faf2u ? 20u : (a0) == 0x1020faf7u ? 21u : (a0) == 0x1020fb16u ? 22u : (a0) == 0x1020fb1bu ? 23u : (a0) == 0x1020fb20u ? 24u : (a0) == 0x1020fb43u ? 25u : (a0) == 0x1020fb4au ? 26u : (a0) == 0x1020fb4cu ? 27u : (a0) == 0x1020fb6eu ? 28u : (a0) == 0x1020fb75u ? 29u : (a0) == 0x1020fb79u ? 30u : (a0) == 0x1020fb80u ? 31u : (a0) == 0x1020fb84u ? 32u : (a0) == 0x1020fb9bu ? 33u : (a0) == 0x1020fb9fu ? 34u : (a0) == 0x1020fbadu ? 35u : (a0) == 0x1020fbcdu ? 36u : (a0) == 0x1020fbd3u ? 37u : (a0) == 0x1020fbd7u ? 38u : (a0) == 0x1020fbdbu ? 39u : 0u), (struct o_1020f960_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1020f960_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
