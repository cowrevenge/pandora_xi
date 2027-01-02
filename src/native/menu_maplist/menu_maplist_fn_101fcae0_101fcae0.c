/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcae0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"
#include "menu_maplist_menu_maplist_step_Set_101fc9d0.h"
#include "menu_maplist_menu_maplist_step_Set_a_101fc7e0.h"
#include "menu_maplist_menu_maplist_step_Set_b_101fc600.h"
#include "search_menu_column_width_get_1020a3f0.h"
#include "search_menu_get_string_id_1020a3e0.h"
#include "search_return_constant_indirect_1020a400.h"

void menu_maplist_fn_101fcae0(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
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
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10004f10_18 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10142e80_v364 *t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101fc6a0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc6bb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc6c4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc6e2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc6e4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc6f5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc704;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc708;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc714;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc720;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc7b3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_ebx = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc7d7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101fc7d8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb06;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb1a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb1c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb29;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb2b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb2d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb31;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb38;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb4a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb58;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb6c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb73;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcb88;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101fcba0;
        default:
            break;
    }
    *out_esi = self;
    t1 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    (XI_AT(-16) menu_maplist_fn_101fc5c0((struct o_101fc5c0_0 *)self, t2, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((struct o_101fcae0_1 *)self)->f_60;
    ((struct o_101fcae0_1 *)self)->f_50 = 0x202u;
    if (t5 != 0)
    {
        ecx = t3;
        edx = t4;
        ebx = 0x202u;
    }
    else
    {
        eax = t5;
        ecx = t3;
        edx = t4;
    E_101fcb06:;
        *out_eax = eax;
        {
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0xa8a8u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
        E_101fcb2b:;
            ebx = 0x202u;
            ebp = 0u;
        }
        else
        {
            eax = t6;
            edx = t8;
            ebp = t6;
        E_101fcb1a:;
            ebx = 0x202u;
            edi = ebp;
        L_101fcb1c:;
        E_101fcb1c:;
            *out_eax = eax;
            *out_edx = edx;
            t9 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t9;
                edx = t11;
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)edi + 0x54u;
                goto L_101fcb1c;
            }
            ecx = t10;
            edx = t11;
            ebx = (uint32_t)ebx - 1u;
        E_101fcb29:;
        }
    E_101fcb2d:;
        ((struct o_101fcae0_1 *)self)->f_60 = ebp;
    }
E_101fcb31:;
    if (((struct o_101fcae0_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_101fcae0_1 *)self)->f_64;
    }
    else
    {
    E_101fcb38:;
        t12 = ((struct o_101fcae0_1 *)self)->f_50 << 3u;
        *out_eax = t12;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = (XI_AT(-20) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ((struct o_101fcae0_1 *)self)->f_64 = t13;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_101fcb4a:;
    t16 = ((struct o_101fcae0_1 *)self)->f_5c;
    ((struct o_101fcae0_1 *)self)->f_54 = 0u;
    if (((uint16_t)t16) == 0xffffu)
    {
        goto L_101fcb6c;
    }
E_101fcb58:;
    t17 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101fcae0_1 *)self)->f_58 - 2u));
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) menu_maplist_menu_maplist_step_Set(0u, (struct o_101fc9d0_1 *)self, t17, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (struct o_101fc9d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fc6a0:;
E_101fc6a0:;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t26 = (search_return_constant_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint16_t)t26) != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
    E_101fc6bb:;
        edi = 0u;
        loc_4 = 0xfffffffeu;
        loc_8 = 0u;
    L_101fc6c4:;
    E_101fc6c4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (search_menu_get_string_id(edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if ((*((uint16_t *)t29)) == 0u)
        {
            eax = t29;
            ecx = t30;
            edx = t31;
        }
        else
        {
            eax = t29;
            ecx = t30;
            edx = t31;
            edi = *((uint16_t *)t29);
        E_101fc6e2:;
            ebx = eax;
            loc_c = 0u;
        L_101fc6e4:;
        E_101fc6e4:;
            *out_ebx = ebx;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t32 = (XI_AT(-40) menu_do_marker_display_enabled(((void *)(*out_ecx)), edi, 1u, eax, (*out_edx), 0xfffffffeu, &pnx_callee_eax, out_ecx, out_edx));
            t33 = (*out_ecx);
            t34 = (*out_edx);
            if (((uint8_t)t32) == 0u)
            {
                eax = t32;
                ecx = t33;
                edx = t34;
            }
            else
            {
                eax = t32;
                ecx = t33;
                edx = t34;
            E_101fc6f5:;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t35 = StringPageDestroyAll(((void *)(*out_ecx)), edi, (*out_edx), 0x14u, edi, &pnx_callee_eax, out_ecx, out_edx);
                t36 = (*out_ecx);
                t37 = (*out_edx);
                if (t35 == 0)
                {
                    eax = t35;
                    ecx = t36;
                    edx = t37;
                }
                else
                {
                    eax = t35;
                    ecx = t36;
                    edx = t37;
                E_101fc704:;
                    loc_c = (uint32_t)loc_c + 1u;
                }
            }
        E_101fc708:;
            if (((struct o_101fc7e0_v247 *)ebx)->f_2 != 0u)
            {
                edi = ((struct o_101fc7e0_v247 *)ebx)->f_2;
                ebx = (uintptr_t)(&((struct o_101fc7e0_v247 *)ebx)->f_2);
                goto L_101fc6e4;
            }
        E_101fc714:;
            if (loc_c == 0)
            {
                eax = loc_c;
            }
            else
            {
            E_101fc720:;
                t38 = ((struct o_101fcae0_1 *)self)->f_64;
                t39 = ((struct o_101fcae0_1 *)self)->f_54;
                t40 = ((struct o_101fcae0_1 *)self)->f_60;
                *(uintptr_t *)((unsigned char *)t38 + XI_BY(0x4, 0x8) + ((int32_t)t39) * XI_BY(8, 16)) = 0xffffffffu;
                *(uintptr_t *)((unsigned char *)t38 + ((int32_t)t39) * XI_BY(8, 16)) = loc_4;
                *out_eax = t38;
                *out_ecx = loc_4;
                *out_edx = loc_8;
                t41 = search_menu_column_width_get(loc_8);
                t42 = (*out_ecx);
                t43 = (*out_edx);
                *out_eax = (uint8_t)t41;
                *out_edx = t43;
                t44 = StringPageDestroyAll((void *)(*out_ecx), (uint8_t)t41, (*out_edx), 0x13u, (uint8_t)t41, &pnx_callee_eax, out_ecx, out_edx);
                t45 = (*out_edx);
                t46 = (struct o_10142e80_v364 *)XI_NARROW((t39 * 0x54u) + (uint32_t)t40);
                YkWndListItem_Set((struct o_101f4b20_0 *)t46, 0x80808080u, 0u, 1u, t44, t45, out_edx);
                t47 = (*out_edx);
                *out_eax = loc_c;
                t48 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t46, 0x80808080u, 1u, 9u, loc_c, t47, out_edx);
                t49 = (*out_ecx);
                t50 = (*out_edx);
                t51 = (uintptr_t)(((unsigned char *)t38 + ((int32_t)t39) * XI_BY(8, 16)));
                t46->f_48 = t51;
                *out_ecx = t49;
                t52 = StringPageDestroyAll((void *)(*out_ecx), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
                t53 = (*out_ecx);
                t46->f_4c = t52;
                t54 = ((uint32_t)t53 & 0xffff0000u) | ((uint16_t)(((struct o_101fcae0_1 *)self)->f_54 + 1u));
                t55 = ((struct o_101fcae0_1 *)self)->f_60;
                t56 = ((struct o_101fcae0_1 *)self)->f_54 + 1u;
                ((struct o_101fcae0_1 *)self)->f_54 = t56;
                *out_esi = self;
                *out_edi = (uintptr_t)t46;
                t57 = (XI_AT(-40) YkWndList_SetItem((struct o_101f7020_0 *)self, t55, t54, 1u, t55, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                t58 = (*out_ecx);
                t59 = (*out_edx);
                eax = t57;
                ecx = t58;
                edx = t59;
            }
        }
    E_101fc7b3:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t60 = (search_return_constant_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t61 = (*out_ecx);
        t62 = (*out_edx);
        if (((int32_t)((uint32_t)loc_8 + 1u)) < ((int32_t)((uint16_t)t60)))
        {
            eax = (uint16_t)t60;
            ecx = t61;
            edx = t62;
            edi = (uint32_t)loc_8 + 1u;
            loc_4 = (uint32_t)loc_4 - 1u;
            loc_8 = (uint32_t)loc_8 + 1u;
            goto L_101fc6c4;
        }
    E_101fc7d7:;
    }
E_101fc7d8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fcb6c:;
E_101fcb6c:;
    if (((int16_t)((struct o_101fcae0_1 *)self)->f_58) <= 0)
    {
        goto L_101fcba0;
    }
E_101fcb73:;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = ((struct o_101fcae0_1 *)self)->f_58;
    {
        pnx_callee_eax = eax;
        t19 = (search_return_constant_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int16_t)t18) >= ((int32_t)(((uint16_t)t19) + 2u)))
    {
        eax = ((uint16_t)t19) + 2u;
        edx = t21;
        goto L_101fcba0;
    }
    eax = ((uint16_t)t19) + 2u;
    ecx = t20;
    edx = t21;
    edi = (uint32_t)((int16_t)t18);
E_101fcb88:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (search_menu_get_string_id((uint32_t)edi - 2u, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t23 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) menu_maplist_menu_maplist_step_Set_a(0u, self, (uint16_t *)t22, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fcba0:;
E_101fcba0:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-16) menu_maplist_menu_maplist_step_Set_b((struct o_101fc600_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101fc6a0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_fn_101fcae0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) menu_maplist_fn_101fcae0(((a0) == 0x101fc6a0u ? 1u : (a0) == 0x101fc6bbu ? 2u : (a0) == 0x101fc6c4u ? 3u : (a0) == 0x101fc6e2u ? 4u : (a0) == 0x101fc6e4u ? 5u : (a0) == 0x101fc6f5u ? 6u : (a0) == 0x101fc704u ? 7u : (a0) == 0x101fc708u ? 8u : (a0) == 0x101fc714u ? 9u : (a0) == 0x101fc720u ? 10u : (a0) == 0x101fc7b3u ? 11u : (a0) == 0x101fc7d7u ? 12u : (a0) == 0x101fc7d8u ? 13u : (a0) == 0x101fcb06u ? 14u : (a0) == 0x101fcb1au ? 15u : (a0) == 0x101fcb1cu ? 16u : (a0) == 0x101fcb29u ? 17u : (a0) == 0x101fcb2bu ? 18u : (a0) == 0x101fcb2du ? 19u : (a0) == 0x101fcb31u ? 20u : (a0) == 0x101fcb38u ? 21u : (a0) == 0x101fcb4au ? 22u : (a0) == 0x101fcb58u ? 23u : (a0) == 0x101fcb6cu ? 24u : (a0) == 0x101fcb73u ? 25u : (a0) == 0x101fcb88u ? 26u : (a0) == 0x101fcba0u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
