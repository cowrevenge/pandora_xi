/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ebf0 */
#define XI_TYPED
#include "menu_arealist_fn_1020ebf0_1020ebf0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_arealist_fn_1020e530_1020e530.h"
#include "menu_arealist_fn_1020f250_1020f250.h"
#include "menu_arealist_fn_1020f260_1020f260.h"
#include "menu_arealist_menu_arealist_shared_step_a_1020e800.h"
#include "menu_arealist_menu_arealist_shared_step_b_1020e7d0.h"
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"
#include "menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone_1020ea30.h"
#include "menu_arealist_menu_arealist_step_Set_1020e570.h"
#include "search_menu_column_width_get_1020a3f0.h"
#include "search_menu_get_string_id_1020a3e0.h"
#include "search_return_constant_indirect_1020a400.h"

uintptr_t menu_arealist_fn_1020ebf0(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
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
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10004f10_18 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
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
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_10142e80_v364 *t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_10004f10_18 *t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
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
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1020e890;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8b0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8bb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8d3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8d7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8e4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e8f3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e900;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e90d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e918;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e929;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e934;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e946;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e951;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e95e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e95f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e977;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020e97f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020ea06;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_14.f_0;
            goto E_1020ea24;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_14.f_0;
            goto E_1020ea27;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec16;
        case 23:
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
            goto E_1020ec2a;
        case 24:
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
            goto E_1020ec2c;
        case 25:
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
            goto E_1020ec39;
        case 26:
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
            goto E_1020ec3b;
        case 27:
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
            goto E_1020ec3d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec41;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec4a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec5c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec66;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec6d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec71;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec7a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ec8e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eca6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ecb1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ecb8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ecc2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020eccd;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ecd4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ece3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ecf9;
        default:
            break;
    }
    *out_esi = self;
    t1 = (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    (XI_AT(-16) menu_arealist_fn_1020e530((struct o_1020e530_0 *)self, t2, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = ((struct o_1020ebf0_1 *)self)->f_60;
    ((struct o_1020ebf0_1 *)self)->f_50 = 0x102u;
    if (t5 != 0)
    {
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t5;
        ecx = t3;
        edx = t4;
    E_1020ec16:;
        *out_eax = eax;
        {
            l_10.f_0 = in_ebp;
            l_c.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x54a8u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
        E_1020ec3b:;
            ebp = 0u;
        }
        else
        {
            eax = t6;
            edx = t8;
            ebp = t6;
        E_1020ec2a:;
            ebx = 0x102u;
            edi = ebp;
        L_1020ec2c:;
        E_1020ec2c:;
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
                goto L_1020ec2c;
            }
            ecx = t10;
            edx = t11;
        E_1020ec39:;
        }
    E_1020ec3d:;
        ((struct o_1020ebf0_1 *)self)->f_60 = ebp;
    }
E_1020ec41:;
    if (((struct o_1020ebf0_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_1020ebf0_1 *)self)->f_64;
    }
    else
    {
    E_1020ec4a:;
        t12 = ((struct o_1020ebf0_1 *)self)->f_50 << 3u;
        *out_eax = t12;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t13 = (XI_AT(-20) Allocator_Generic(XI_ROOM(t12), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (*out_edx);
        ((struct o_1020ebf0_1 *)self)->f_64 = t13;
        eax = t13;
        edx = t14;
    }
E_1020ec5c:;
    t15 = ((struct o_1020ebf0_1 *)self)->f_5c;
    ((struct o_1020ebf0_1 *)self)->f_54 = 0u;
    if (((uint8_t)t15) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t15;
        goto L_1020ecc2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t15;
E_1020ec66:;
    if (((struct o_1020ebf0_1 *)self)->f_6c == 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ebf0_1 *)self)->f_6c;
        goto L_1020ecc2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ebf0_1 *)self)->f_6c;
E_1020ec6d:;
    if (((uint8_t)eax) == 3u)
    {
        goto L_1020ecc2;
    }
E_1020ec71:;
    if (((int16_t)((struct o_1020ebf0_1 *)self)->f_58) <= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1020ebf0_1 *)self)->f_58;
        goto L_1020eca6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1020ebf0_1 *)self)->f_58;
E_1020ec7a:;
    *out_ecx = (uint32_t)((int16_t)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t16 = (search_return_constant_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t17) >= ((int32_t)(((uint16_t)t16) + 2u)))
    {
        eax = ((uint16_t)t16) + 2u;
        edx = t18;
        goto L_1020eca6;
    }
    eax = ((uint16_t)t16) + 2u;
    ecx = t17;
    edx = t18;
E_1020ec8e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (search_menu_get_string_id((uint32_t)ecx - 2u, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t20 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-20) menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t19, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t21;
L_1020e890:;
E_1020e890:;
    *out_ecx = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t26 = (search_return_constant_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((int32_t)((uint16_t)t26)) <= 0)
    {
        eax = (uint16_t)t26;
    }
    else
    {
        eax = (uint16_t)t26;
        ecx = t27;
        edx = t28;
        loc_4 = (uint16_t)t26;
    E_1020e8b0:;
        loc_c = 0xfffffffeu;
        loc_10 = 0u;
    L_1020e8bb:;
    E_1020e8bb:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (search_menu_get_string_id(ecx, &pnx_callee_eax), pnx_callee_eax);
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if ((*((uint16_t *)t29)) != 0u)
        {
            eax = t29;
            ecx = t30;
            edx = t31;
            edi = *((uint16_t *)t29);
        E_1020e8d3:;
            ebp = 0u;
            loc_8 = eax;
        L_1020e8d7:;
        E_1020e8d7:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t32 = menu_arealist_menu_arealist_shared_step_c(0u, edi, (*out_eax), (*out_ecx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            if (((uint8_t)t32) == 0u)
            {
                ecx = t33;
                edx = t34;
            }
            else
            {
                eax = t32;
                ecx = t33;
                edx = t34;
            E_1020e8e4:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t35 = StringPageDestroyAll((void *)(*out_ecx), edi, (*out_edx), 0x14u, edi, &pnx_callee_eax, out_ecx, out_edx);
                t36 = (*out_ecx);
                t37 = (*out_edx);
                if (t35 == 0)
                {
                    ecx = t36;
                    edx = t37;
                }
                else
                {
                    eax = t35;
                    ecx = t36;
                    edx = t37;
                E_1020e8f3:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t38 = (uint32_t)FFWCaSetQueryDefaultZone(edi);
                    t39 = (*out_ecx);
                    t40 = (*out_edx);
                    if ((t38 & 2u) == 0u)
                    {
                        ecx = t39;
                        edx = t40;
                    }
                    else
                    {
                        eax = t38;
                        ecx = t39;
                        edx = t40;
                    E_1020e900:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t41 = FFWCaSetQueryDefaultZone(edi);
                        t42 = (*out_ecx);
                        t43 = (*out_edx);
                        if (!((uint32_t)t41 & 1u))
                        {
                            ecx = t42;
                            edx = t43;
                        }
                        else
                        {
                            eax = t41;
                            edx = t43;
                        E_1020e90d:;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = eax;
                                t44 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t45 = (*out_ecx);
                            t46 = (*out_edx);
                            if (((uint8_t)t44) == 0u)
                            {
                                eax = t44;
                                edx = t46;
                                goto L_1020e929;
                            }
                            eax = t44;
                            ecx = t45;
                            edx = t46;
                        E_1020e918:;
                            t47 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1020ebf0_1 *)self)->f_70;
                            *out_eax = t47;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t48 = menu_arealist_menu_arealist_shared_step_b((*out_ecx), edi, t47, out_ecx);
                            t49 = (*out_ecx);
                            t50 = (*out_edx);
                            if (((uint8_t)t48) == 0u)
                            {
                                ecx = t49;
                                edx = t50;
                                goto L_1020e95f;
                            }
                            eax = t48;
                            edx = t50;
                        L_1020e929:;
                        E_1020e929:;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = eax;
                                t51 = (menu_arealist_fn_1020f250((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t52 = (*out_ecx);
                            t53 = (*out_edx);
                            if (((uint8_t)t51) == 0u)
                            {
                                eax = t51;
                                edx = t53;
                                goto L_1020e946;
                            }
                            eax = t51;
                            ecx = t52;
                            edx = t53;
                        E_1020e934:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            t54 = menu_arealist_menu_arealist_shared_step_b((*out_ecx), edi, 0xffu, out_ecx);
                            t55 = (*out_ecx);
                            t56 = (*out_edx);
                            if (((uint8_t)t54) == 0u)
                            {
                                ecx = t55;
                                edx = t56;
                                goto L_1020e95f;
                            }
                            eax = t54;
                            edx = t56;
                        L_1020e946:;
                        E_1020e946:;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = eax;
                                t57 = (menu_arealist_fn_1020f260((struct o_1020f230_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                            }
                            t58 = (*out_ecx);
                            t59 = (*out_edx);
                            if (((uint8_t)t57) == 0u)
                            {
                                ecx = t58;
                                edx = t59;
                                goto L_1020e95e;
                            }
                            eax = t57;
                            ecx = t58;
                            edx = t59;
                        E_1020e951:;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t60 = (menu_arealist_menu_arealist_shared_step_a((*out_ecx), edi, &pnx_callee_eax, out_edx), pnx_callee_eax);
                            }
                            t61 = (*out_ecx);
                            t62 = (*out_edx);
                            if (((uint8_t)t60) == 0u)
                            {
                                ecx = t61;
                                edx = t62;
                                goto L_1020e95f;
                            }
                            ecx = t61;
                            edx = t62;
                        L_1020e95e:;
                        E_1020e95e:;
                            ebp = (uint32_t)ebp + 1u;
                        }
                    }
                }
            }
        L_1020e95f:;
        E_1020e95f:;
            if (((struct o_101fc7e0_v247 *)loc_8)->f_2 != 0u)
            {
                eax = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_8)->f_2);
                edi = ((struct o_101fc7e0_v247 *)loc_8)->f_2;
                loc_8 = (uintptr_t)(&((struct o_101fc7e0_v247 *)loc_8)->f_2);
                goto L_1020e8d7;
            }
        E_1020e977:;
            if (ebp != 0)
            {
            E_1020e97f:;
                t63 = ((struct o_1020ebf0_1 *)self)->f_64;
                t64 = ((struct o_1020ebf0_1 *)self)->f_54;
                t65 = ((struct o_1020ebf0_1 *)self)->f_60;
                ((struct o_1020e570_t32 *)t63)->a_0[(int32_t)((uint32_t)t64)].f_0 = loc_c;
                *out_eax = loc_c;
                *out_ecx = loc_10;
                *out_edx = t63;
                t66 = search_menu_column_width_get(loc_10);
                t67 = (*out_ecx);
                t68 = (*out_edx);
                *out_eax = (uint8_t)t66;
                *out_edx = t68;
                t69 = StringPageDestroyAll((void *)(*out_ecx), (uint8_t)t66, (*out_edx), 0x13u, (uint8_t)t66, &pnx_callee_eax, out_ecx, out_edx);
                t70 = (*out_edx);
                t71 = (struct o_10142e80_v364 *)XI_NARROW(((uint32_t)t64 * 0x54u) + (uint32_t)t65);
                t72 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t71, 0x80808080u, 0u, 1u, t69, t70, out_edx);
                t73 = (*out_edx);
                t74 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t71, 0x80808080u, 1u, 9u, ebp, t73, out_edx);
                t75 = (*out_ecx);
                t76 = (*out_edx);
                t77 = (uintptr_t)(&((struct o_1020e570_t32 *)t63)->a_0[(int32_t)((uint32_t)t64)]);
                t71->f_48 = t77;
                *out_edx = t76;
                t78 = StringPageDestroyAll((void *)(*out_ecx), 0x14u, (*out_edx), 0xeu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
                t79 = (*out_edx);
                t71->f_4c = t78;
                t80 = ((uint32_t)t79 & 0xffff0000u) | ((uint16_t)((uint32_t)((struct o_1020ebf0_1 *)self)->f_54 + 1u));
                t81 = ((struct o_1020ebf0_1 *)self)->f_60;
                t82 = (uint32_t)((struct o_1020ebf0_1 *)self)->f_54 + 1u;
                ((struct o_1020ebf0_1 *)self)->f_54 = t82;
                *out_esi = self;
                *out_edi = (uintptr_t)t71;
                (XI_AT(-48) YkWndList_SetItem((struct o_101f7020_0 *)self, t81, t80, 1u, t80, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            }
        }
    E_1020ea06:;
        if (((int32_t)((uint32_t)loc_10 + 1u)) < ((int32_t)loc_4))
        {
            eax = loc_4;
            ecx = (uint32_t)loc_10 + 1u;
            edx = (uint32_t)loc_c - 1u;
            loc_c = (uint32_t)loc_c - 1u;
            loc_10 = (uint32_t)loc_10 + 1u;
            goto L_1020e8bb;
        }
        eax = loc_4;
    E_1020ea24:;
    }
E_1020ea27:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1020eca6:;
E_1020eca6:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t22 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (((uint8_t)t22) != 0u)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        eax = t22;
        edx = t23;
    E_1020ecb1:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (XI_AT(-16) menu_arealist_menu_arealist_step_Set((struct o_1020e570_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_1020ecb8:;
    goto L_1020e890;
L_1020ecc2:;
E_1020ecc2:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t83 = (YkWndSearchMenuZone_CloseWindow((struct o_1020f230_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t84 = (*out_ecx);
    t85 = (*out_edx);
    if (((uint8_t)t83) != 0u)
    {
        eax = t83;
        ecx = t84;
        edx = t85;
    }
    else
    {
        eax = t83;
        edx = t85;
    E_1020eccd:;
        *out_eax = eax;
        *out_edx = edx;
        t86 = (XI_AT(-16) menu_arealist_menu_arealist_step_Set((struct o_1020e570_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        eax = t86;
        ecx = t87;
        edx = t88;
    }
E_1020ecd4:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t89 = (search_return_constant_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if (((int32_t)((uint16_t)t89)) <= 0)
    {
        eax = t89;
        goto L_1020ecf9;
    }
    eax = t89;
    ecx = t90;
    edx = t91;
    ebx = (uint16_t)t89;
    edi = 0u;
L_1020ece3:;
E_1020ece3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t92 = (search_menu_get_string_id(edi, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t93 = (*out_edx);
    *out_edx = t93;
    {
        pnx_callee_eax = (*out_eax);
        t94 = (XI_AT(-20) menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t92, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t95 = (*out_ecx);
    t96 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx))
    {
        eax = t94;
        ecx = t95;
        edx = t96;
        edi = (uint32_t)edi + 1u;
        goto L_1020ece3;
    }
    eax = t94;
L_1020ecf9:;
E_1020ecf9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020ebf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) menu_arealist_fn_1020ebf0(((a0) == 0x1020e890u ? 1u : (a0) == 0x1020e8b0u ? 2u : (a0) == 0x1020e8bbu ? 3u : (a0) == 0x1020e8d3u ? 4u : (a0) == 0x1020e8d7u ? 5u : (a0) == 0x1020e8e4u ? 6u : (a0) == 0x1020e8f3u ? 7u : (a0) == 0x1020e900u ? 8u : (a0) == 0x1020e90du ? 9u : (a0) == 0x1020e918u ? 10u : (a0) == 0x1020e929u ? 11u : (a0) == 0x1020e934u ? 12u : (a0) == 0x1020e946u ? 13u : (a0) == 0x1020e951u ? 14u : (a0) == 0x1020e95eu ? 15u : (a0) == 0x1020e95fu ? 16u : (a0) == 0x1020e977u ? 17u : (a0) == 0x1020e97fu ? 18u : (a0) == 0x1020ea06u ? 19u : (a0) == 0x1020ea24u ? 20u : (a0) == 0x1020ea27u ? 21u : (a0) == 0x1020ec16u ? 22u : (a0) == 0x1020ec2au ? 23u : (a0) == 0x1020ec2cu ? 24u : (a0) == 0x1020ec39u ? 25u : (a0) == 0x1020ec3bu ? 26u : (a0) == 0x1020ec3du ? 27u : (a0) == 0x1020ec41u ? 28u : (a0) == 0x1020ec4au ? 29u : (a0) == 0x1020ec5cu ? 30u : (a0) == 0x1020ec66u ? 31u : (a0) == 0x1020ec6du ? 32u : (a0) == 0x1020ec71u ? 33u : (a0) == 0x1020ec7au ? 34u : (a0) == 0x1020ec8eu ? 35u : (a0) == 0x1020eca6u ? 36u : (a0) == 0x1020ecb1u ? 37u : (a0) == 0x1020ecb8u ? 38u : (a0) == 0x1020ecc2u ? 39u : (a0) == 0x1020eccdu ? 40u : (a0) == 0x1020ecd4u ? 41u : (a0) == 0x1020ece3u ? 42u : (a0) == 0x1020ecf9u ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
