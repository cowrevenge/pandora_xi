/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de860 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_MakeList_101de860.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndBazarSellCtrl_MakeList(uint32_t pnx_entry, struct o_101de860_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_101de860_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101de860_v354 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct o_101de860_v354 *l_8;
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
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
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
    struct o_1010beb0_21 *t25;
    uintptr_t t26;
    struct o_101de860_v354 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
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
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de87d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de887;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de899;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de89f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8b4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8bb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8c7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8d0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8f2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8f9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de8fa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de907;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de909;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de90b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de90e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de925;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de93b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de95c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de979;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de98c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de9cd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de9d2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de9d7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de9dc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101de9ed;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea03;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea07;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea15;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea20;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea34;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea3c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea4a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea55;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea69;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea70;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_14.f_0;
            goto E_101dea85;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-20, (uintptr_t)((struct o_101de290_v320 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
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
        goto L_101de887;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_101de87d:;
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
        goto L_101de899;
    }
    edx = t10;
L_101de887:;
E_101de887:;
    t11 = g_10666e2c;
    t12 = ((struct o_101dc880_v86 *)g_10666e2c)->f_c;
    t13 = ((struct o_101dc880_v86 *)g_10666e2c)->a_18[(int32_t)((uint32_t)((struct o_101dc880_v86 *)g_10666e2c)->f_c)];
    self->f_6 = (uint16_t)((uint16_t)t13);
    eax = t11;
    ecx = t12;
    edx = ((uint32_t)edx & 0xffff0000u) | t13;
L_101de899:;
E_101de899:;
    if (self->f_6 != 0u)
    {
        goto L_101de8b4;
    }
E_101de89f:;
    *out_esi = (uintptr_t)self;
    *out_eax = eax;
    t14 = (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t15;
    return t14;
L_101de8b4:;
E_101de8b4:;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
    E_101de8bb:;
        (XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        self->f_8 = 0u;
        ecx = t16;
        edx = t17;
    }
E_101de8c7:;
    if (self->f_8 != 0)
    {
        edi = in_edi;
    }
    else
    {
    E_101de8d0:;
        t18 = ((uint32_t)((int16_t)self->f_6)) * 0x54u;
        *out_eax = t18;
        t19 = self->f_6;
        {
            l_1c.f_0 = in_edi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t20 = (XI_AT(-36) Allocator_Generic(XI_ROOM(t18), &pnx_callee_eax, out_ecx, out_edx));
        }
        t21 = (*out_edx);
        if (t20 == 0)
        {
            edx = t21;
            edi = (uint32_t)((int16_t)t19);
        E_101de909:;
            ebp = 0u;
        }
        else
        {
            eax = t20;
            edx = t21;
            ebp = t20;
            edi = (uint32_t)((int16_t)t19);
        E_101de8f2:;
            if (((int32_t)((uint32_t)edi - 1u)) < 0)
            {
                edi = (uint32_t)edi - 1u;
            }
            else
            {
                ebx = ebp;
                edi = (uint32_t)edi - 1u;
            E_101de8f9:;
                edi = (uint32_t)edi + 1u;
            L_101de8fa:;
            E_101de8fa:;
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
                    goto L_101de8fa;
                }
                edx = t23;
                edi = (uint32_t)edi - 1u;
            E_101de907:;
            }
        }
    E_101de90b:;
        self->f_8 = ebp;
    }
E_101de90e:;
    t24 = self->f_6;
    self->f_4 = (uint16_t)0u;
    self->f_13 = (uint8_t)0u;
    if (((int16_t)t24) <= 0)
    {
        eax = 0u;
        goto L_101dea85;
    }
    eax = 0u;
    loc_4 = 0u;
    loc_c = l_c;
L_101de925:;
E_101de925:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)g_10666e2c, eax, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1010beb0_21 *)pnx_callee_eax));
    }
    if (t25 == 0)
    {
        edi = (uintptr_t)t25;
    }
    else
    {
        edi = (uintptr_t)t25;
    E_101de93b:;
        if (((struct o_1003ebf0_v275 *)edi)->f_2 != 0u)
        {
            edx = self->f_8;
            ebp = (uint32_t)self->f_8 + (((uint32_t)((int16_t)self->f_4)) * 0x54u);
        E_101de95c:;
            *out_eax = *((uint16_t *)edi);
            t26 = *((uint16_t *)edi);
            t27 = ((struct o_101de860_v354 *)(XI_AT(-36) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t26, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            if (t27 != 0)
            {
                eax = (uintptr_t)t27;
                loc_8 = (uintptr_t)t27;
            E_101de979:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t28 = self->f_0;
                t29 = XI_CALL_AT(-28, (uintptr_t)((struct o_101de290_v320 *)t28)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
                t30 = (*out_edx);
                if (t29 != 0)
                {
                    eax = t29;
                    edx = t30;
                    ebx = t29;
                E_101de98c:;
                    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101de860_v366 *)ebp), 0x80808080u, 0u, 0x16u, edi, edx, out_edx);
                    t31 = (*out_edx);
                    t32 = ((struct o_1013ee10_v200 *)loc_8)->f_14c8;
                    *out_eax = (uintptr_t)((struct o_1013ee10_v200 *)loc_8);
                    t33 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101de860_v366 *)ebp), ebx, 1u, 1u, t32, t31, out_edx);
                    *out_edx = self->f_0;
                    t34 = self->f_0;
                    t35 = XI_CALL_AT(-28, (uintptr_t)((struct o_101de290_v320 *)t34)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t36 = (*out_edx);
                    ((struct o_101de860_v366 *)ebp)->f_4c = t35;
                    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
                    {
                        eax = g_10456a28;
                        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                        edx = ((uint32_t)t36 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
                    }
                    else
                    {
                        eax = g_10456a28;
                        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                        edx = ((uint32_t)t36 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
                    E_101de9cd:;
                        if (ecx == 2u)
                        {
                            goto L_101de9d7;
                        }
                    E_101de9d2:;
                        if (ecx != 3u)
                        {
                            goto L_101de9dc;
                        }
                    L_101de9d7:;
                    E_101de9d7:;
                        ecx = 1u;
                    }
                L_101de9dc:;
                E_101de9dc:;
                    if (((struct o_101de860_v385 *)edi)->f_8 != 0x19u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | (ecx == 0);
                        loc_c = (loc_c & 0xffffffu) | ((ecx == 0) << 0x18u);
                        goto L_101dea03;
                    }
                    loc_c = (loc_c & 0xffffffu) | ((ecx == 0) << 0x18u);
                E_101de9ed:;
                    t37 = ((struct o_1010beb0_v214 *)edi)->f_c + 1u;
                    *out_eax = t37;
                    t38 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)ebp), ebx, 2u, 0xau, t37, edx, out_edx);
                    t39 = (*out_edx);
                    self->f_13 = (uint8_t)((uint8_t)(self->f_13 + 1u));
                    eax = t38;
                    edx = t39;
                L_101dea34:;
                E_101dea34:;
                    if ((loc_c >> 0x18u) != 0u)
                    {
                        goto L_101dea69;
                    }
                L_101dea3c:;
                E_101dea3c:;
                    if (((struct o_10132f60_v233 *)loc_8)->f_14c0 != 0)
                    {
                        eax = (uintptr_t)((struct o_10132f60_v233 *)loc_8)->f_14c0;
                    E_101dea4a:;
                        if ((*((uint16_t *)eax)) > 1u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
                        E_101dea55:;
                            t43 = ((struct o_1004e8d0_v14007 *)edi)->f_4;
                            YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)ebp), 0x80808080u, 3u, 7u, t43, edx, out_edx);
                        }
                    }
                L_101dea69:;
                E_101dea69:;
                    ((struct o_101de860_v413 *)ebp)->f_48 = edi;
                    self->f_4 = (uint16_t)((uint16_t)(self->f_4 + 1u));
                }
            }
        }
    }
E_101dea70:;
    if (((int32_t)(loc_4 + 1u)) < ((int16_t)self->f_6))
    {
        eax = loc_4 + 1u;
        edx = (uint32_t)((int16_t)self->f_6);
        loc_4 = loc_4 + 1u;
        goto L_101de925;
    }
    eax = loc_4 + 1u;
    edx = (uint32_t)((int16_t)self->f_6);
L_101dea85:;
E_101dea85:;
    t44 = ((uint32_t)eax & 0xffff0000u) | self->f_4;
    t45 = self->f_8;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-44) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t45, t44, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t46 = (*out_edx);
    t47 = g_10664508;
    ((struct o_10134760_v16 *)t47)->f_16 = (uint16_t)4u;
    ((struct o_10134760_v16 *)t47)->f_30 = (uintptr_t)(&g_1037f044);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t46;
    return t47;
L_101dea03:;
E_101dea03:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101dea3c;
    }
E_101dea07:;
    if (((struct o_10132f60_v233 *)loc_8)->f_14c0 == 0)
    {
        eax = (uintptr_t)((struct o_10132f60_v233 *)loc_8)->f_14c0;
    }
    else
    {
        eax = (uintptr_t)((struct o_10132f60_v233 *)loc_8)->f_14c0;
    E_101dea15:;
        if ((*((uint16_t *)eax)) <= 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((*((uint16_t *)eax)) > 1u);
        E_101dea20:;
            t40 = ((struct o_1004e8d0_v14007 *)edi)->f_4;
            *out_eax = eax;
            t41 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101d89c0_0 *)ebp), 0x80808080u, 2u, 7u, t40, t40, out_edx);
            t42 = (*out_edx);
            eax = t41;
            edx = t42;
        }
    }
    goto L_101dea34;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndBazarSellCtrl_MakeList(((a0) == 0x101de87du ? 1u : (a0) == 0x101de887u ? 2u : (a0) == 0x101de899u ? 3u : (a0) == 0x101de89fu ? 4u : (a0) == 0x101de8b4u ? 5u : (a0) == 0x101de8bbu ? 6u : (a0) == 0x101de8c7u ? 7u : (a0) == 0x101de8d0u ? 8u : (a0) == 0x101de8f2u ? 9u : (a0) == 0x101de8f9u ? 10u : (a0) == 0x101de8fau ? 11u : (a0) == 0x101de907u ? 12u : (a0) == 0x101de909u ? 13u : (a0) == 0x101de90bu ? 14u : (a0) == 0x101de90eu ? 15u : (a0) == 0x101de925u ? 16u : (a0) == 0x101de93bu ? 17u : (a0) == 0x101de95cu ? 18u : (a0) == 0x101de979u ? 19u : (a0) == 0x101de98cu ? 20u : (a0) == 0x101de9cdu ? 21u : (a0) == 0x101de9d2u ? 22u : (a0) == 0x101de9d7u ? 23u : (a0) == 0x101de9dcu ? 24u : (a0) == 0x101de9edu ? 25u : (a0) == 0x101dea03u ? 26u : (a0) == 0x101dea07u ? 27u : (a0) == 0x101dea15u ? 28u : (a0) == 0x101dea20u ? 29u : (a0) == 0x101dea34u ? 30u : (a0) == 0x101dea3cu ? 31u : (a0) == 0x101dea4au ? 32u : (a0) == 0x101dea55u ? 33u : (a0) == 0x101dea69u ? 34u : (a0) == 0x101dea70u ? 35u : (a0) == 0x101dea85u ? 36u : 0u), (struct o_101de860_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_101de860_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
