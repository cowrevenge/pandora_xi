/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed150 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_MakeList_101ed150.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndGuildSellCtrl_find_list_entry_101ed020.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndGuildSellCtrl_MakeList(uint32_t pnx_entry, struct o_101ed150_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101de290_v346 *machine_ebx, uintptr_t machine_edi, struct o_101ed150_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005130_9 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005130_9 *l_4;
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
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_10005a40_v6162 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101de290_v346 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10005130_9 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10005130_9 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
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
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed16d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed177;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed189;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed18f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1a4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1ab;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1b7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1c0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1e2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1e9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1ea;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1f7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1f9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1fb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed1fe;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed212;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed228;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed249;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed260;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed271;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed2a8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed2c2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed2c9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_101ed2de;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)((struct o_101ec920_v2 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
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
        goto L_101ed177;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_101ed16d:;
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
        goto L_101ed189;
    }
    edx = t10;
L_101ed177:;
E_101ed177:;
    t11 = g_10666e2c;
    t12 = ((struct o_101dc880_v86 *)g_10666e2c)->f_c;
    t13 = ((struct o_101dc880_v86 *)g_10666e2c)->a_18[(int32_t)((uint32_t)((struct o_101dc880_v86 *)g_10666e2c)->f_c)];
    self->f_6 = (uint16_t)((uint16_t)t13);
    eax = t11;
    ecx = t12;
    edx = ((uint32_t)edx & 0xffff0000u) | t13;
L_101ed189:;
E_101ed189:;
    if (self->f_6 != 0u)
    {
        goto L_101ed1a4;
    }
E_101ed18f:;
    *out_esi = (uintptr_t)self;
    *out_eax = eax;
    t14 = (XI_AT(-32) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t15;
    return t14;
L_101ed1a4:;
E_101ed1a4:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
    E_101ed1ab:;
        (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        self->f_8 = 0u;
        ecx = t16;
        edx = t17;
    }
E_101ed1b7:;
    if (self->f_8 != 0)
    {
        edi = in_edi;
    }
    else
    {
    E_101ed1c0:;
        t18 = ((uint32_t)((int16_t)self->f_6)) * 0x54u;
        *out_eax = t18;
        t19 = self->f_6;
        {
            l_18.f_0 = in_edi;
            l_14.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t20 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t18), &pnx_callee_eax, out_ecx, out_edx));
        }
        t21 = (*out_edx);
        if (t20 == 0)
        {
            edx = t21;
            edi = (uint32_t)((int16_t)t19);
        E_101ed1f9:;
            ebp = 0u;
        }
        else
        {
            eax = t20;
            edx = t21;
            ebp = t20;
            edi = (uint32_t)((int16_t)t19);
        E_101ed1e2:;
            if (((int32_t)((uint32_t)edi - 1u)) < 0)
            {
                edi = (uint32_t)edi - 1u;
            }
            else
            {
                ebx = ebp;
                edi = (uint32_t)edi - 1u;
            E_101ed1e9:;
                edi = (uint32_t)edi + 1u;
            L_101ed1ea:;
            E_101ed1ea:;
                *out_eax = eax;
                *out_edx = edx;
                t22 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t23 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t22;
                    edx = t23;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101ed1ea;
                }
                edx = t23;
                edi = (uint32_t)edi - 1u;
            E_101ed1f7:;
            }
        }
    E_101ed1fb:;
        self->f_8 = ebp;
    }
E_101ed1fe:;
    t24 = self->f_6;
    self->f_4 = (uint16_t)0u;
    if (((int16_t)t24) <= 0)
    {
        goto L_101ed2de;
    }
    eax = 0u;
    loc_8 = 0u;
L_101ed212:;
E_101ed212:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)g_10666e2c, eax, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10005a40_v6162 *)pnx_callee_eax));
    }
    t26 = (*out_edx);
    if (t25 == 0)
    {
        edx = t26;
        edi = (uintptr_t)t25;
    }
    else
    {
        edi = (uintptr_t)t25;
    E_101ed228:;
        if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0u)
        {
            edx = self->f_8;
        }
        else
        {
            edx = self->f_8;
            ebp = (uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u);
        E_101ed249:;
            *out_eax = *((uint16_t *)edi);
            *out_edx = edx;
            t27 = *((uint16_t *)edi);
            t28 = ((struct o_101de290_v346 *)(XI_AT(-32) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t27, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            t29 = (*out_edx);
            if (t28 == 0)
            {
                edx = t29;
            }
            else
            {
                eax = (uintptr_t)t28;
                ebx = (uintptr_t)t28;
            E_101ed260:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t30 = self->f_0;
                t31 = (struct o_10005130_9 *)XI_CALL_AT(-24, (uintptr_t)((struct o_101ec920_v2 *)t30)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)ebx);
                t32 = (*out_edx);
                if (t31 == 0)
                {
                    edx = t32;
                }
                else
                {
                    eax = (uintptr_t)t31;
                    edx = t32;
                    loc_4 = (uintptr_t)t31;
                E_101ed271:;
                    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebp), 0x80808080u, 0u, 0x16u, (uintptr_t)((uint16_t *)edi), edx, out_edx);
                    t33 = (*out_edx);
                    t34 = ((struct o_101ed150_v292 *)ebx)->f_14c8;
                    *out_eax = (uintptr_t)((struct o_10005130_9 *)loc_4);
                    t35 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebp), (uintptr_t)((struct o_10005130_9 *)loc_4), 1u, 1u, t34, t33, out_edx);
                    t36 = (*out_edx);
                    t37 = ((uint32_t)t36 & 0xffff0000u) | (*((uint16_t *)edi));
                    *out_ebx = ebx;
                    *out_edx = t37;
                    {
                        pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
                        t38 = (XI_AT(-32) YkWndGuildSellCtrl_find_list_entry(0u, (struct o_101ed020_1 *)self, t37, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t39 = (*out_edx);
                    if (t38 == 0)
                    {
                        edx = t39;
                    }
                    else
                    {
                        eax = (uintptr_t)t38;
                        edx = t39;
                    E_101ed2a8:;
                        t40 = (((struct o_101e9ec0_v11 *)eax)->f_4 & 0x7fffffffu) + 1u;
                        YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebp), 0x80808080u, 2u, 0xau, t40, edx, out_edx);
                        t41 = (*out_edx);
                        edx = t41;
                    }
                E_101ed2c2:;
                    ((struct o_101de860_v413 *)ebp)->f_48 = edi;
                    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
                }
            }
        }
    }
E_101ed2c9:;
    if (((int32_t)(loc_8 + 1u)) < ((int16_t)self->f_6))
    {
        eax = loc_8 + 1u;
        loc_8 = loc_8 + 1u;
        goto L_101ed212;
    }
L_101ed2de:;
E_101ed2de:;
    t42 = ((uint32_t)edx & 0xffff0000u) | self->f_4;
    t43 = self->f_8;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = t43;
    t44 = (XI_AT(-40) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t43, t42, 1u, t42, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t45 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t45;
    return t44;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndGuildSellCtrl_MakeList(((a0) == 0x101ed16du ? 1u : (a0) == 0x101ed177u ? 2u : (a0) == 0x101ed189u ? 3u : (a0) == 0x101ed18fu ? 4u : (a0) == 0x101ed1a4u ? 5u : (a0) == 0x101ed1abu ? 6u : (a0) == 0x101ed1b7u ? 7u : (a0) == 0x101ed1c0u ? 8u : (a0) == 0x101ed1e2u ? 9u : (a0) == 0x101ed1e9u ? 10u : (a0) == 0x101ed1eau ? 11u : (a0) == 0x101ed1f7u ? 12u : (a0) == 0x101ed1f9u ? 13u : (a0) == 0x101ed1fbu ? 14u : (a0) == 0x101ed1feu ? 15u : (a0) == 0x101ed212u ? 16u : (a0) == 0x101ed228u ? 17u : (a0) == 0x101ed249u ? 18u : (a0) == 0x101ed260u ? 19u : (a0) == 0x101ed271u ? 20u : (a0) == 0x101ed2a8u ? 21u : (a0) == 0x101ed2c2u ? 22u : (a0) == 0x101ed2c9u ? 23u : (a0) == 0x101ed2deu ? 24u : 0u), (struct o_101ed150_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101de290_v346 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101ed150_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
