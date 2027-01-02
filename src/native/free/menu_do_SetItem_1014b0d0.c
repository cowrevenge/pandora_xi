/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b0d0 */
#define XI_TYPED
#include "menu_do_SetItem_1014b0d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a_101612d0.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_1014b490.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_a_1014b440.h"
#include "MeritConfirmMenuSubA_do_reset_thunk_b_shared_step_1014a260.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_do_SetItem_shared_step_101612a0.h"
#include "operator_delete_10311bf0.h"

void menu_do_SetItem(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    struct o_1014a700_v31 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b0f6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b113;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b11f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b124;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b137;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b13e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b14b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_18.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b14f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b151;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b154;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b172;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b17d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b189;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b1a6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b1c3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b1ca;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b1d7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b205;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b20d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b20f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b296;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b2a8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b2ca;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b2d4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1014b2e9;
        default:
            break;
    }
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = ((uint8_t)arg_0x4) | 0x80404000u;
    E_1014b0f6:;
        *out_esi = 0u;
        *out_edi = self;
        (XI_AT(-52) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = ((struct o_1014b0d0_1 *)self)->f_50;
        ((struct o_1014b0d0_1 *)self)->f_3c = 0u;
        ((struct o_1014b0d0_1 *)self)->f_44 = (uint8_t)0x20u;
        ((struct o_1014b0d0_1 *)self)->f_45 = (uint8_t)0x18u;
        if (t3 == 0)
        {
            eax = t3;
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = t3;
            ecx = t1;
            edx = t2;
        E_1014b113:;
            *out_eax = eax;
            t4 = (uint32_t)(XI_AT(-44) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ((struct o_1014b0d0_1 *)self)->f_50 = 0u;
            eax = t4;
            ecx = t5;
            edx = t6;
        }
    E_1014b11f:;
        if (((struct o_1014b0d0_1 *)self)->f_50 != 0)
        {
            ebp = in_ebp;
            esi = 0u;
        }
        else
        {
        E_1014b124:;
            *out_eax = eax;
            {
                l_24.f_0 = in_edi;
                l_20.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t7 = (XI_AT(-44) Allocator_Generic(XI_ROOM(0x5400u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            if (t7 == 0)
            {
                edx = t8;
            E_1014b14f:;
                eax = 0u;
                ebp = in_ebp;
                esi = 0u;
            }
            else
            {
                eax = t7;
                edx = t8;
                ebx = t7;
            E_1014b137:;
                ebp = 0x100u;
                esi = ebx;
            L_1014b13e:;
            E_1014b13e:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
                t10 = (*out_edx);
                if (ebp != 1u)
                {
                    eax = t9;
                    edx = t10;
                    ebp = (uint32_t)ebp - 1u;
                    esi = (uint32_t)esi + 0x54u;
                    goto L_1014b13e;
                }
                edx = t10;
                ebp = (uint32_t)ebp - 1u;
                esi = (uint32_t)esi + 0x54u;
            E_1014b14b:;
                eax = ebx;
            }
        E_1014b151:;
            ((struct o_1014b0d0_1 *)self)->f_50 = eax;
        }
    E_1014b154:;
        t11 = arg_0x4;
        ((struct o_1014b0d0_1 *)self)->f_5c = (uint16_t)0u;
        *out_eax = t11;
        *out_edx = edx;
        t12 = g_10578428;
        t13 = menu_do_SetItem_shared_step((struct o_10161160_0 *)t12, t11);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 != 0)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
        E_1014b172:;
            arg_0x4 = 0x20u;
            ebx = (uint32_t)eax + 4u;
            loc_c = 0x80404040u;
            loc_14 = 0x80404040u;
            loc_10 = 0x80404040u;
        L_1014b17d:;
        E_1014b17d:;
            if ((*((uint16_t *)ebx)) != 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)ebx));
            E_1014b189:;
                *out_eax = (uint16_t)eax;
                t16 = g_10578428;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t17 = ((XI_AT(-44) CTkMenuResource_get_entry((struct o_101c8020_0 *)t16, (uint16_t)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (t17 == 0)
                {
                    ecx = t18;
                    edx = t19;
                }
                else
                {
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                    loc_4 = t17;
                E_1014b1a6:;
                    t20 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)ebx));
                    *out_eax = eax;
                    *out_edx = edx;
                    t21 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_a(0u, t20, (*out_eax), (*out_ecx));
                    t22 = (*out_edx);
                    if (t21 == 0)
                    {
                        ecx = t21;
                        edx = t22;
                    }
                    else
                    {
                        eax = t21;
                        ecx = t21;
                        edx = t22;
                        loc_8 = t21;
                    E_1014b1c3:;
                        if (((struct o_1014b0d0_1 *)self)->f_5e == 0u)
                        {
                            goto L_1014b20d;
                        }
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014b0d0_1 *)self)->f_5e;
                    E_1014b1ca:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        t23 = MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(ecx);
                        t24 = (*out_ecx);
                        if (((uint8_t)t23) == 0u)
                        {
                            goto L_1014b20d;
                        }
                        ecx = t24;
                    E_1014b1d7:;
                        *out_eax = 0x80808080u;
                        *out_edx = *((uint16_t *)ebx);
                        t25 = *((uint16_t *)ebx);
                        t26 = *((uint16_t *)ecx);
                        t27 = (XI_AT(-44) MeritConfirmMenuSubA_do_reset_thunk_b_a(t25, (*out_edx), out_ecx, out_edx));
                        t28 = (*out_edx);
                        if (((uint8_t)t27) == 0u)
                        {
                            edx = t28;
                            ebp = (((uint32_t)ebp & 0xffff0000u) | (t26 >> 6u)) + 1u;
                            goto L_1014b2d4;
                        }
                    E_1014b205:;
                        loc_c = 0x80808080u;
                        loc_14 = 0x802060a0u;
                        loc_10 = 0x80808080u;
                    L_1014b20d:;
                    E_1014b20d:;
                        ebp = 0u;
                    L_1014b20f:;
                    E_1014b20f:;
                        t31 = (struct o_1014a700_v31 *)XI_NARROW((((struct o_1014b0d0_1 *)self)->f_5c * 0x54u) + (uint32_t)((struct o_1014b0d0_1 *)self)->f_50);
                        YkWndListItem_Set((struct o_101f4b20_0 *)t31, loc_c, 1u, 0x35u, *((uint16_t *)ebx), ((struct o_1014b0d0_1 *)self)->f_50, out_edx);
                        t32 = (*out_ecx);
                        t33 = ((*((uint8_t *)loc_8)) & 0x3fu) + 1u;
                        YkWndListItem_Set((struct o_101f4b20_0 *)t31, loc_14, 2u, 0x36u, t33, loc_14, out_edx);
                        t34 = ((struct o_1003e660_0 *)loc_4)->f_3 + 1u;
                        *out_eax = t34;
                        t35 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t31, loc_14, 3u, 0x37u, t34, loc_14, out_edx);
                        YkWndListItem_Set((struct o_101f4b20_0 *)t31, loc_10, 4u, 0x38u, (uint16_t)ebp, loc_10, out_edx);
                        t36 = (*out_ecx);
                        t37 = (*out_edx);
                        t31->f_48 = (uint32_t)(*((uint16_t *)ebx));
                        ((struct o_1014b0d0_1 *)self)->f_5c = (uint16_t)((uint16_t)(((struct o_1014b0d0_1 *)self)->f_5c + 1u));
                        ecx = t36;
                        edx = t37;
                        ebp = (uint16_t)ebp;
                        esi = (uintptr_t)t31;
                    }
                }
            }
        E_1014b296:;
            t38 = (uint32_t)arg_0x4 - 1u;
            t39 = arg_0x4;
            arg_0x4 = t38;
            if (t39 != 1u)
            {
                eax = t38;
                ebx = (uint32_t)ebx + 2u;
                goto L_1014b17d;
            }
            eax = t38;
        E_1014b2a8:;
            t40 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1014b0d0_1 *)self)->f_5c;
            t41 = ((struct o_1014b0d0_1 *)self)->f_50;
            *out_esi = esi;
            *out_edi = self;
            (XI_AT(-52) YkWndList_SetItem((struct o_101f7020_0 *)self, t41, t40, 1u, t41, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t42 = (*out_edx);
            t43 = ((struct o_1014b0d0_1 *)self)->f_60;
            (XI_AT(-48) YkWndList_SetCurPos(self, t43, 0u, 0u, t43, (*out_ebp), (*out_ebx), (*out_edi), t42, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
    }
E_1014b2ca:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1014b2d4:;
E_1014b2d4:;
    *out_eax = *((uint16_t *)ebx);
    t29 = *((uint16_t *)ebx);
    t30 = (XI_AT(-44) MeritConfirmMenuSubA_do_reset_thunk_b((*out_edx), t29, out_ecx, out_edx));
    if (((uint8_t)t30) != 0u)
    {
        loc_c = 0x80808080u;
        loc_14 = 0x80808080u;
        loc_10 = 0x80808080u;
    }
    else
    {
    E_1014b2e9:;
        loc_c = 0x80808080u;
        loc_14 = 0x80808080u;
        loc_10 = 0x80404040u;
    }
    goto L_1014b20f;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_SetItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) menu_do_SetItem(((a0) == 0x1014b0f6u ? 1u : (a0) == 0x1014b113u ? 2u : (a0) == 0x1014b11fu ? 3u : (a0) == 0x1014b124u ? 4u : (a0) == 0x1014b137u ? 5u : (a0) == 0x1014b13eu ? 6u : (a0) == 0x1014b14bu ? 7u : (a0) == 0x1014b14fu ? 8u : (a0) == 0x1014b151u ? 9u : (a0) == 0x1014b154u ? 10u : (a0) == 0x1014b172u ? 11u : (a0) == 0x1014b17du ? 12u : (a0) == 0x1014b189u ? 13u : (a0) == 0x1014b1a6u ? 14u : (a0) == 0x1014b1c3u ? 15u : (a0) == 0x1014b1cau ? 16u : (a0) == 0x1014b1d7u ? 17u : (a0) == 0x1014b205u ? 18u : (a0) == 0x1014b20du ? 19u : (a0) == 0x1014b20fu ? 20u : (a0) == 0x1014b296u ? 21u : (a0) == 0x1014b2a8u ? 22u : (a0) == 0x1014b2cau ? 23u : (a0) == 0x1014b2d4u ? 24u : (a0) == 0x1014b2e9u ? 25u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
