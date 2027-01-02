/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3b40 */
#define XI_TYPED
#include "YkWndClinkItem_MakeList_101e3b40.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_MakeList_inner_step_101e3b10.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "linkshell_item_icon_by_kind_101e3ac0.h"

void YkWndClinkItem_MakeList(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint8_t *)(uintptr_t)(xi_my + (-40)))
#define l_27 (*(uint8_t *)(uintptr_t)(xi_my + (-39)))
#define l_26 (*(uint8_t *)(uintptr_t)(xi_my + (-38)))
#define l_25 (*(uint8_t *)(uintptr_t)(xi_my + (-37)))
#define l_24 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101e3b40_v613 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10130c00_2 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint8_t l_28;
    uint8_t l_27;
    uint8_t l_26;
    uint8_t l_25;
    struct o_100669d0_v1636 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_101e3b40_v613 *l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10130c00_2 *l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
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
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_101354e0_1 *t29;
    uint32_t t3;
    struct o_10001520_v178 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    struct o_10130c00_2 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_101e3b40_v613 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            goto E_101e3b5d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3b70;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3b77;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3b84;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e3b86;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3b88;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = (uintptr_t)l_10;
            goto E_101e3b8b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = (uintptr_t)l_10;
            goto E_101e3b92;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_10 = (uintptr_t)l_10;
            goto E_101e3ba2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3bbc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3bc6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3be0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3bea;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3bf6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3c00;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_101e3c1b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3c27;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3c31;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3c35;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3c3e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3c53;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3c5d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_101e3c73;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3c85;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101e3cbf;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_8 = (uintptr_t)l_8;
            goto E_101e3cc9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3ce2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d03;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d12;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d18;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d20;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d26;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d2c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d34;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d59;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d6b;
        case 37:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101e3d88;
        case 38:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d8c;
        case 39:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d96;
        case 40:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3d9d;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e3dbc;
        case 42:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3dc5;
        case 43:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3dd9;
        case 44:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3ddf;
        case 45:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3de3;
        case 46:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3e12;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_101e3e1f;
        case 48:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e3e3e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101e3e78;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_101e3ed4;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_101e3ed8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3eed;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101e3eff;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3f2f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101e3f33;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_10 = (struct o_101e3b40_v613 *)self;
    ((struct o_101e3b40_1 *)self)->f_64 = (uint8_t)1u;
    (XI_AT(-60) YkWndClinkItem_YkWndClinkItem_free_lists((struct o_101e35b0_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (((struct o_101e3b40_1 *)self)->f_54 != 0)
    {
        ecx = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
        loc_10 = self;
    }
    else
    {
        eax = ((struct o_101e3b40_1 *)self)->f_54;
        ecx = t1;
        edx = t2;
    E_101e3b5d:;
        l_3c.f_0 = 0x1a94u;
        *out_eax = eax;
        {
            l_38.f_0 = in_edi;
            l_34.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (uint32_t)(XI_AT(-64) Allocator_Generic(XI_ROOM(0x1a94u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
        E_101e3b86:;
            ebp = 0u;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            eax = t3;
            edx = t5;
            ebp = t3;
        E_101e3b70:;
            esi = ebp;
            edi = 0x51u;
        L_101e3b77:;
        E_101e3b77:;
            *out_eax = eax;
            *out_edx = edx;
            t6 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
            t7 = (*out_ecx);
            t8 = (uint32_t)(*out_edx);
            if (edi != 1u)
            {
                eax = t6;
                edx = t8;
                esi = (uint32_t)esi + 0x54u;
                edi = (uint32_t)edi - 1u;
                goto L_101e3b77;
            }
            ecx = t7;
            edx = t8;
            esi = (uint32_t)esi + 0x54u;
            edi = (uint32_t)edi - 1u;
        E_101e3b84:;
        }
    E_101e3b88:;
        ((struct o_101e3b40_1 *)self)->f_54 = ebp;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_10 = (uintptr_t)l_10;
    }
E_101e3b8b:;
    if (((struct o_101e3b40_1 *)self)->f_58 == 0)
    {
        eax = ((struct o_101e3b40_1 *)self)->f_58;
    E_101e3b92:;
        l_3c.f_0 = 0x747u;
        *out_eax = eax;
        {
            l_38.f_0 = loc_38;
            l_34.f_0 = loc_34;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t9 = (XI_AT(-64) Allocator_Generic(XI_ROOM(0x747u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (uint32_t)(*out_edx);
        ((struct o_101e3b40_1 *)self)->f_58 = t9;
        edx = t10;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_10 = (uintptr_t)l_10;
    }
E_101e3ba2:;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&l_27);
    l_44.f_0 = (uintptr_t)(&l_28);
    l_48.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_27);
    t11 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_28), 1u, 0, &l_28, (uintptr_t)(&l_27), (*out_eax), out_edx);
    t12 = (*out_ecx);
    if (((uint8_t)t11) != 0u)
    {
        ecx = t12;
    }
    else
    {
        ecx = t12;
    E_101e3bbc:;
        l_28 = (uint8_t)0xffu;
        l_27 = (uint8_t)0xffu;
    }
E_101e3bc6:;
    l_3c.f_0 = 2u;
    l_40.f_0 = (uintptr_t)(&l_25);
    l_44.f_0 = (uintptr_t)(&l_26);
    l_48.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_26);
    *out_edx = (uintptr_t)(&l_25);
    t13 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0, &l_26, (uintptr_t)(&l_25), (*out_eax), out_edx);
    t14 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
    E_101e3be0:;
        l_26 = (uint8_t)0xffu;
        l_25 = (uint8_t)0xffu;
    }
E_101e3bea:;
    ((struct o_101e3b40_1 *)self)->f_50 = 0u;
    l_24.f_0_1 = (uint8_t)0u;
    ebx = self;
L_101e3bf6:;
E_101e3bf6:;
    if (((int32_t)((struct o_101e3b40_v429 *)ebx)->f_50) >= 81)
    {
        goto L_101e3eff;
    }
E_101e3c00:;
    t15 = l_24.f_0_4;
    l_3c.f_0 = t15;
    *out_eax = eax;
    *out_ecx = t15;
    *out_edx = edx;
    t16 = linkshell_item_icon_by_kind(t15);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_14.f_0 = t16;
    if (t16 == 0)
    {
        eax = t16;
        edx = t18;
        esi = t16;
        goto L_101e3eed;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    esi = t16;
    loc_14 = t16;
E_101e3c1b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = KmItem_fn_100fc160();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint32_t)t19 & 0x200000u) != 0u)
    {
        eax = t19;
        goto L_101e3c35;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
E_101e3c27:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = KmItem_fn_100fc160();
    t23 = (*out_edx);
    if ((((uint32_t)t22 >> 8u) & 8u) != 0u)
    {
        eax = t22;
        goto L_101e3c35;
    }
    edx = t23;
E_101e3c31:;
    eax = 0u;
L_101e3c3e:;
E_101e3c3e:;
    l_4.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
    l_c.f_0 = 0u;
    if (((int16_t)eax) <= 0)
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_101e3eed;
    }
    ecx = 0u;
    loc_4 = (uint32_t)((int16_t)eax);
    eax = (uint32_t)((int16_t)eax);
    loc_c = 0u;
L_101e3c53:;
E_101e3c53:;
    if (((int32_t)((struct o_101e3b40_v429 *)ebx)->f_50) >= 81)
    {
        goto L_101e3eed;
    }
E_101e3c5d:;
    l_3c.f_0 = ecx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)((struct o_101e3b40_v473 *)esi), ecx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_20.f_0 = t24;
    if (t24 == 0)
    {
        edx = t26;
        edi = t24;
        goto L_101e3ed8;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    edi = t24;
    loc_20 = t24;
E_101e3c73:;
    l_3c.f_0 = edi;
    l_40.f_0 = (uintptr_t)((struct o_101e3b40_v473 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t27 = YkWndClinkItem_MakeList_inner_step((struct o_101e3b10_0 *)((struct o_101e3b40_v473 *)esi), edi, (*out_eax), out_edx);
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        edx = t28;
        goto L_101e3ed8;
    }
E_101e3c85:;
    l_1c.f_0 = 0x80808080u;
    t29 = (struct o_101354e0_1 *)XI_NARROW((((struct o_101e3b40_v429 *)ebx)->f_50 * 0x54u) + (uint32_t)((struct o_101e3b40_v429 *)ebx)->f_54);
    l_8 = (struct o_10130c00_2 *)t29;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0u)
    {
        edx = ((struct o_101e3b40_v429 *)ebx)->f_54;
        goto L_101e3ed4;
    }
    eax = (((struct o_101e3b40_v429 *)ebx)->f_50 & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
    edx = ((struct o_101e3b40_v429 *)ebx)->f_54;
    ebp = (((struct o_101e3b40_v429 *)ebx)->f_50 * 0x17u) + ((struct o_101e3b40_v429 *)ebx)->f_58;
    loc_8 = (uintptr_t)t29;
E_101e3cbf:;
    if (((struct o_10065320_v1682 *)edi)->f_8 == 0x19u)
    {
        goto L_101e3ed4;
    }
E_101e3cc9:;
    l_3c.f_0 = (uint32_t)(*((uint16_t *)edi));
    *out_eax = eax;
    *out_edx = *((uint16_t *)edi);
    t30 = g_10621808;
    t31 = *((uint16_t *)edi);
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-64) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t30, t31, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 == 0)
    {
        edx = t34;
        goto L_101e3ed4;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_101e3ce2:;
    t35 = ((struct o_101e3b40_v534 *)eax)->f_1b3;
    ((struct o_101e3b40_v534 *)eax)->f_1b3 = (uint8_t)((uint8_t)(t35 + 1u));
    t36 = ((struct o_101e3b40_v534 *)eax)->f_4;
    ((struct o_101e3b40_v534 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((uint8_t)(t35 + 1u)) - 1u));
    if (((uint16_t)t36) != 6u)
    {
        goto L_101e3ed4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)(t35 + 1u)) - 1u));
E_101e3d03:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 != l_28)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        ecx = ((uint32_t)ecx & 0xffffff00u) | l_24.f_0_1;
        loc_1c = l_1c.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        ecx = ((uint32_t)ecx & 0xffffff00u) | l_24.f_0_1;
    E_101e3d12:;
        if (((uint8_t)ecx) != l_27)
        {
            loc_1c = l_1c.f_0;
        }
        else
        {
        E_101e3d18:;
            l_1c.f_0 = 0x80509050u;
            loc_1c = 0x80509050u;
        }
    }
E_101e3d20:;
    if (((uint8_t)eax) == l_26)
    {
    E_101e3d26:;
        if (((uint8_t)ecx) == l_25)
        {
        E_101e3d2c:;
            l_1c.f_0 = 0x80509050u;
            loc_1c = 0x80509050u;
        }
    }
E_101e3d34:;
    ((struct o_1000de20_2 *)ebp)->f_0 = (uint8_t)((uint8_t)eax);
    ((struct o_1000de20_2 *)ebp)->f_1 = (uint8_t)((uint8_t)ecx);
    l_3c.f_0 = (uint32_t)((struct o_1000de20_2 *)ebp)->f_0;
    t37 = (uint8_t)l_24.f_0_4;
    l_40.f_0 = t37;
    *out_eax = ((struct o_1000de20_2 *)ebp)->f_0;
    *out_ecx = t37;
    *out_edx = edx;
    t38 = ((struct o_1000de20_2 *)ebp)->f_0;
    t39 = (uintptr_t)item_container_is_accessible(t37, t38);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 != 0)
    {
        ecx = t40;
        ebx = t39;
        goto L_101e3d6b;
    }
    edx = t41;
    ebx = t39;
E_101e3d59:;
    ((struct o_101e3b40_v572 *)ebp)->f_2 = (uint8_t)5u;
    l_18.f_0 = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    ((struct o_101e3b40_v572 *)ebp)->f_3 = (uint8_t)((uint8_t)ebx);
    eax = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    esi = 0x80808080u;
    loc_18 = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    loc_1c = l_1c.f_0;
L_101e3e78:;
E_101e3e78:;
    l_3c.f_0 = esi;
    t55 = l_8;
    t55->f_48 = ebp;
    l_40.f_0 = (uint32_t)(*((uint16_t *)edi));
    l_44.f_0 = 0x46u;
    l_48.f_0 = 0u;
    YkWndListItem_Set((struct o_101f4b20_0 *)t55, esi, 0u, 0x46u, *((uint16_t *)edi), edx, out_edx);
    t56 = l_1c.f_0;
    l_3c.f_0 = t56;
    l_40.f_0 = (uint32_t)(*((uint16_t *)edi));
    l_44.f_0 = 0x19u;
    l_48.f_0 = 1u;
    *out_eax = *((uint16_t *)edi);
    t57 = *((uint16_t *)edi);
    t58 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t55, t56, 1u, 0x19u, t57, t56, out_edx);
    t59 = (*out_edx);
    l_3c.f_0 = 0x80808080u;
    t60 = l_18.f_0;
    l_40.f_0 = t60;
    l_44.f_0 = 0x27u;
    l_48.f_0 = 2u;
    t61 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t55, 0x80808080u, 2u, 0x27u, t60, t59, out_edx);
    t62 = (uintptr_t)((void *)(*out_ecx));
    t63 = (*out_edx);
    l_3c.f_0 = 0u;
    l_40.f_0 = 0xeu;
    *out_edx = t63;
    t64 = StringPageDestroyAll(((void *)(*out_ecx)), 0u, (*out_edx), 0xeu, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_edx);
    t55->f_4c = t64;
    t66 = l_10;
    t66->f_50 = (uint32_t)((uint32_t)t66->f_50 + 1u);
    edx = t65;
    ebx = (uintptr_t)t66;
L_101e3ed4:;
E_101e3ed4:;
    esi = l_14.f_0;
L_101e3ed8:;
E_101e3ed8:;
    t67 = (uint32_t)l_c.f_0 + 1u;
    t68 = l_c.f_0;
    l_c.f_0 = t67;
    if (((int32_t)((uint32_t)t68 + 1u)) < ((int32_t)l_4.f_0))
    {
        eax = l_4.f_0;
        ecx = t67;
        loc_4 = l_4.f_0;
        loc_c = t67;
        goto L_101e3c53;
    }
    eax = l_4.f_0;
L_101e3eed:;
E_101e3eed:;
    t69 = l_24.f_0_1;
    l_24.f_0_1 = (uint8_t)((uint8_t)(t69 + 1u));
    if (((uint8_t)(t69 + 1u)) < 0x12u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t69 + 1u));
        goto L_101e3bf6;
    }
L_101e3eff:;
E_101e3eff:;
    l_3c.f_0 = 1u;
    t70 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101e3b40_v626 *)ebx)->f_50;
    l_40.f_0 = t70;
    t71 = ((struct o_101e3b40_v626 *)ebx)->f_54;
    l_44.f_0 = t71;
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t71;
    t72 = (XI_AT(-72) YkWndList_SetItem((struct o_101f7020_0 *)((struct o_101e3b40_v626 *)ebx), t71, t70, 1u, t70, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t73 = (uintptr_t)((void *)(*out_ecx));
    t74 = (*out_edx);
    l_3c.f_0 = 0x68u;
    l_40.f_0 = 7u;
    t75 = StringPageDestroyAll(((void *)(*out_ecx)), 0x68u, (*out_edx), 7u, 0x68u, &pnx_callee_eax, out_ecx, out_edx);
    ((struct o_101e3b40_v626 *)ebx)->f_3c = t75;
    t76 = ((struct o_101e3b40_v626 *)ebx)->f_64;
    ((struct o_101e3b40_v626 *)ebx)->f_44 = (uint8_t)0x20u;
    ((struct o_101e3b40_v626 *)ebx)->f_45 = (uint8_t)0x18u;
    if (((uint8_t)t76) != 0u)
    {
    E_101e3f2f:;
        ((struct o_101e3b40_v654 *)ebx)->f_65 = (uint8_t)(((struct o_101e3b40_v654 *)ebx)->f_65 & 0xfdu);
    }
E_101e3f33:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return;
L_101e3c35:;
E_101e3c35:;
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007b1c0_v186 *)esi)->a_18[(int32_t)((uint32_t)((struct o_1007b1c0_v186 *)esi)->f_c)];
    edx = ((struct o_1007b1c0_v186 *)esi)->f_c;
    goto L_101e3c3e;
L_101e3d6b:;
E_101e3d6b:;
    l_3c.f_0 = ((struct o_10005a40_v6146 *)ebx)->f_0;
    t42 = l_24.f_0_4;
    l_40.f_0 = t42;
    t43 = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)ebp));
    l_44.f_0 = t43;
    *out_ebx = ebx;
    *out_eax = t42;
    *out_edx = ((struct o_10005a40_v6146 *)ebx)->f_0;
    t44 = ((struct o_10005a40_v6146 *)ebx)->f_0;
    t45 = (XI_AT(-72) YkWndClinkItem_build_rows(t43, t42, t44, (*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t46 = (*out_edx);
    if (((uint8_t)t45) == 0u)
    {
        edx = t46;
        loc_1c = l_1c.f_0;
    }
    else
    {
        edx = t46;
    E_101e3d88:;
        l_1c.f_0 = 0x80404040u;
        loc_1c = 0x80404040u;
    }
E_101e3d8c:;
    if (((struct o_10065320_v1682 *)ebx)->f_8 > 3u)
    {
        goto L_101e3e12;
    }
    ecx = ((struct o_10065320_v1682 *)ebx)->f_8;
E_101e3d96:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_101e3d9d;
        case 1:
            goto L_101e3dc5;
        case 2:
            goto L_101e3dd9;
        case 3:
            goto L_101e3ddf;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101e3d9d:;
E_101e3d9d:;
    t52 = l_20.f_0;
    ((struct o_101e3b40_v572 *)ebp)->f_2 = (uint8_t)0u;
    l_18.f_0 = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    ((struct o_101e3b40_v572 *)ebp)->f_3 = (uint8_t)0u;
    if (l_28 == 0xffu)
    {
        eax = 0x80404040u;
        esi = 0x80808080u;
        edi = t52;
        loc_18 = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    }
    else
    {
        edi = t52;
        loc_18 = (uintptr_t)(&((struct o_101e3b40_v572 *)ebp)->f_3);
    E_101e3dbc:;
        l_1c.f_0 = 0x80404040u;
        eax = 0x80404040u;
        esi = 0x80808080u;
        loc_1c = 0x80404040u;
    }
    goto L_101e3e78;
L_101e3dc5:;
E_101e3dc5:;
    ((struct o_1003ebf0_v275 *)ebp)->f_2 = (uint8_t)1u;
    l_3c.f_0 = (uint32_t)((uint32_t)ebx + 9u);
    *out_eax = 0x80404040u;
    {
        *out_ecx = ecx;
        t51 = (CTkChat_OnDrawPrimitive_shared_step_c((uint32_t)ebx + 9u, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    esi = t51;
    loc_1c = l_1c.f_0;
L_101e3e1f:;
E_101e3e1f:;
    l_18.f_0 = (uint32_t)((uint32_t)ebp + 3u);
    edi = (uint32_t)ebp + 3u;
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t53 = ((struct o_1004e8d0_v13212 *)ebx)->f_7 & 0xfu;
    esi = (t53 * 0xdu) + 0x38u;
    loc_18 = (uint32_t)ebp + 3u;
L_101e3e3e:;
E_101e3e3e:;
    t54 = ((struct o_10010d10_0 *)ebx)->f_6;
    eax = (((t54 & 0xfu) * 0xdu) << 0x10u) + 0x380000u;
    edx = (t54 & 0xfu) * 3u;
    esi = (((uint32_t)esi | ((((t54 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t54 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
    edi = l_20.f_0;
    goto L_101e3e78;
L_101e3dd9:;
E_101e3dd9:;
    ((struct o_1003ebf0_v275 *)ebp)->f_2 = (uint8_t)2u;
L_101e3de3:;
E_101e3de3:;
    l_3c.f_0 = (uintptr_t)(&((struct o_101e3b40_v724 *)ebx)->p_9);
    *out_eax = 0x80404040u;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&((struct o_101e3b40_v724 *)ebx)->p_9);
        t48 = (CTkChat_OnDrawPrimitive_shared_step_c((uintptr_t)(&((struct o_101e3b40_v724 *)ebx)->p_9), (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t49 = (*out_edx);
    l_18.f_0 = (uint32_t)((uint32_t)ebp + 3u);
    esi = t48;
    edi = (uint32_t)ebp + 3u;
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t50 = ((struct o_101e3b40_v724 *)ebx)->f_7 & 0xfu;
    esi = (t50 * 0xdu) + 0x38u;
    loc_18 = (uint32_t)ebp + 3u;
    loc_1c = l_1c.f_0;
    goto L_101e3e3e;
L_101e3ddf:;
E_101e3ddf:;
    ((struct o_1003ebf0_v275 *)ebp)->f_2 = (uint8_t)3u;
    goto L_101e3de3;
L_101e3e12:;
E_101e3e12:;
    ((struct o_1003ebf0_v275 *)ebp)->f_2 = (uint8_t)4u;
    l_1c.f_0 = 0x80404040u;
    esi = (uintptr_t)(&g_1037f328);
    loc_1c = 0x80404040u;
    goto L_101e3e1f;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_25
#undef l_26
#undef l_27
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndClinkItem_MakeList(((a0) == 0x101e3b5du ? 1u : (a0) == 0x101e3b70u ? 2u : (a0) == 0x101e3b77u ? 3u : (a0) == 0x101e3b84u ? 4u : (a0) == 0x101e3b86u ? 5u : (a0) == 0x101e3b88u ? 6u : (a0) == 0x101e3b8bu ? 7u : (a0) == 0x101e3b92u ? 8u : (a0) == 0x101e3ba2u ? 9u : (a0) == 0x101e3bbcu ? 10u : (a0) == 0x101e3bc6u ? 11u : (a0) == 0x101e3be0u ? 12u : (a0) == 0x101e3beau ? 13u : (a0) == 0x101e3bf6u ? 14u : (a0) == 0x101e3c00u ? 15u : (a0) == 0x101e3c1bu ? 16u : (a0) == 0x101e3c27u ? 17u : (a0) == 0x101e3c31u ? 18u : (a0) == 0x101e3c35u ? 19u : (a0) == 0x101e3c3eu ? 20u : (a0) == 0x101e3c53u ? 21u : (a0) == 0x101e3c5du ? 22u : (a0) == 0x101e3c73u ? 23u : (a0) == 0x101e3c85u ? 24u : (a0) == 0x101e3cbfu ? 25u : (a0) == 0x101e3cc9u ? 26u : (a0) == 0x101e3ce2u ? 27u : (a0) == 0x101e3d03u ? 28u : (a0) == 0x101e3d12u ? 29u : (a0) == 0x101e3d18u ? 30u : (a0) == 0x101e3d20u ? 31u : (a0) == 0x101e3d26u ? 32u : (a0) == 0x101e3d2cu ? 33u : (a0) == 0x101e3d34u ? 34u : (a0) == 0x101e3d59u ? 35u : (a0) == 0x101e3d6bu ? 36u : (a0) == 0x101e3d88u ? 37u : (a0) == 0x101e3d8cu ? 38u : (a0) == 0x101e3d96u ? 39u : (a0) == 0x101e3d9du ? 40u : (a0) == 0x101e3dbcu ? 41u : (a0) == 0x101e3dc5u ? 42u : (a0) == 0x101e3dd9u ? 43u : (a0) == 0x101e3ddfu ? 44u : (a0) == 0x101e3de3u ? 45u : (a0) == 0x101e3e12u ? 46u : (a0) == 0x101e3e1fu ? 47u : (a0) == 0x101e3e3eu ? 48u : (a0) == 0x101e3e78u ? 49u : (a0) == 0x101e3ed4u ? 50u : (a0) == 0x101e3ed8u ? 51u : (a0) == 0x101e3eedu ? 52u : (a0) == 0x101e3effu ? 53u : (a0) == 0x101e3f2fu ? 54u : (a0) == 0x101e3f33u ? 55u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
