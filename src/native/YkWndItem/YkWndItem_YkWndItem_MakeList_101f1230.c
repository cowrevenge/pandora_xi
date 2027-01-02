/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "KmItem_KmItem_read_members_for_YkWndItem_MakeList_1021ccb0.h"
#include "YkWindows_Return8_101effd0.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndItem_container_string_id_101effe0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "player_container_is_available_100fd6e0.h"

void YkWndItem_YkWndItem_MakeList(uint32_t pnx_entry, struct o_101f1230_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101f1230_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_1015bbd0_v26 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_2d (*(uint8_t *)(uintptr_t)(xi_my + (-45)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23144 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_1015bbd0_v26 *l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uint8_t l_2d;
    struct o_10005a40_v6146 l_2c;
    uintptr_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_n23144 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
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
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uint32_t t112;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_100224d0_v1165 *t26;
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
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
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
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    struct o_10001520_v178 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f125c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1264;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f126a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1277;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f127d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1282;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1289;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1294;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f12a8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12af;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12bb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12c2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12d1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12e1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12e9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12ed;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12f8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f12fc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1316;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1325;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f132b;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1330;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1338;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1341;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1356;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f135c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1360;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f136b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1377;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f138a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f139d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f13b0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f13c3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f13d6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f13e9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f13fc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1408;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_101f140e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1456;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1463;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f146e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101f1479;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1481;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1486;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f149e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14a7;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14ae;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14af;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14b6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14bc;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14c2;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14c4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14c9;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14d1;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14d3;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14f3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14fa;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f14fe;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1502;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1505;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1532;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f1534;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f1538;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f153e;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f1546;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f1549;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f154f;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f156f;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f157a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f158b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            goto E_101f1597;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f15ab;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f15b9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f15c0;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f15cf;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f15d2;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f15d4;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f15d9;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f15df;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f15ee;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f15f6;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f1600;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f160f;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f161b;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f1620;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1631;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1643;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f164b;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1655;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1660;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f166a;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f167e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1686;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            goto E_101f16a2;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f16c8;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_101f16d3;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f16da;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_101f16e2;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            goto E_101f16e9;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            goto E_101f16f3;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1716;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f171d;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1725;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f172c;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1734;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f173b;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1744;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            goto E_101f1748;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            goto E_101f1754;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1766;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f176d;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1774;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101f1782;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101f178c;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    l_20.f_0 = 0u;
    edi = (uintptr_t)(&l_1c);
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_2c.f_0 = 0u;
    if (self->f_92 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_92;
        edx = in_edx;
        loc_2c = 0u;
        goto L_101f12a8;
    }
E_101f125c:;
    *out_eax = *((uintptr_t *)self->f_5c);
    *out_edx = in_edx;
    t1 = *((uintptr_t *)self->f_5c);
    t2 = self->f_5c;
    t3 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101f1264:;
    l_44 = (struct o_1015bbd0_v26 *)eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (player_container_is_available(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101f126a:;
    self->f_92 = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) != 0u)
    {
        loc_2c = l_2c.f_0;
        goto L_101f12a8;
    }
E_101f1277:;
    t8 = self->f_52;
    if (((int16_t)t8) > 0)
    {
    E_101f127d:;
        t9 = self->f_58;
        if (t9 != 0)
        {
        E_101f1282:;
            *out_eax = eax;
            {
                *out_edx = edx;
                pnx_callee_esi = (*out_esi);
                t10 = (XI_AT(-68) YkWndItem_YkWndItem_free_list((struct o_101f1100_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        E_101f1289:;
            l_44 = (struct o_1015bbd0_v26 *)(intptr_t)1u;
            l_48.f_0 = 0u;
            l_4c.f_0 = 0u;
            *out_esi = (uintptr_t)self;
            *out_edi = edi;
            (XI_AT(-80) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
    }
E_101f1294:;
    self->f_54_2 = (uint16_t)0u;
    self->f_52 = (uint16_t)0u;
    self->f_50 = (uint16_t)0u;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_101f12a8:;
E_101f12a8:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t12 = (XI_AT(-68) YkWndItem_YkWndItem_free_list((struct o_101f1100_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101f12af:;
    l_44 = (struct o_1015bbd0_v26 *)(intptr_t)3u;
    l_2d = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (player_container_is_available(3u, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101f12bb:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101f12d1;
    }
E_101f12c2:;
    self->f_94 = 1u;
L_101f135c:;
E_101f135c:;
    self->f_54_2 = (uint16_t)0u;
L_101f1360:;
E_101f1360:;
    if (self->f_5c == 0)
    {
        ebp = 0u;
        loc_2c = l_2c.f_0;
    }
    else
    {
        ecx = self->f_5c;
    E_101f136b:;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e4c;
        *out_eax = (uintptr_t)(*((struct o_100224d0_v1165 **)ecx));
        t26 = *((struct o_100224d0_v1165 **)ecx);
        t27 = XI_CALL_AT(-64, (uintptr_t)t26->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100224d0_v1165 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)g_10666e4c);
        eax = t27;
    E_101f1377:;
        l_20.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e50;
        *out_eax = *((uintptr_t *)self->f_5c);
        t28 = *((uintptr_t *)self->f_5c);
        t29 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t28)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e50);
        eax = t29;
    E_101f138a:;
        l_1c.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e54;
        *out_eax = *((uintptr_t *)self->f_5c);
        t30 = *((uintptr_t *)self->f_5c);
        t31 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t30)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e54);
        eax = t31;
    E_101f139d:;
        l_18.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e58;
        *out_eax = *((uintptr_t *)self->f_5c);
        t32 = *((uintptr_t *)self->f_5c);
        t33 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t32)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e58);
        eax = t33;
    E_101f13b0:;
        l_14.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e5c;
        *out_eax = *((uintptr_t *)self->f_5c);
        t34 = *((uintptr_t *)self->f_5c);
        t35 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t34)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e5c);
        eax = t35;
    E_101f13c3:;
        l_10.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e60;
        *out_eax = *((uintptr_t *)self->f_5c);
        t36 = *((uintptr_t *)self->f_5c);
        t37 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t36)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e60);
        eax = t37;
    E_101f13d6:;
        l_c.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e64;
        *out_eax = *((uintptr_t *)self->f_5c);
        t38 = *((uintptr_t *)self->f_5c);
        t39 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t38)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)g_10666e64);
        eax = t39;
    E_101f13e9:;
        l_8.f_0 = eax;
        l_44 = (struct o_1015bbd0_v26 *)g_10666e68;
        *out_eax = *((uintptr_t *)self->f_5c);
        *out_edx = g_10666e68;
        t40 = *((uintptr_t *)self->f_5c);
        t41 = g_10666e68;
        t42 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t40)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)t41);
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_101f13fc:;
        l_4.f_0 = eax;
        *out_eax = *((uintptr_t *)self->f_5c);
        t44 = *((uintptr_t *)self->f_5c);
        t45 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t44)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
        eax = t45;
    E_101f1408:;
        l_2c.f_0 = eax;
        ebp = eax;
        loc_2c = eax;
    }
E_101f140e:;
    t46 = ((((((uint32_t)l_c.f_0 + (uint32_t)l_4.f_0) + (uint32_t)l_8.f_0) + (((uint32_t)eax & 0xffff0000u) | ((struct o_n22462 *)self->f_60)->a_18[(int32_t)((uint32_t)((struct o_n22462 *)self->f_60)->f_c)])) + (uint32_t)l_10.f_0) + (uint32_t)l_14.f_0) + (uint32_t)l_18.f_0;
    t47 = l_1c.f_0;
    t48 = l_20.f_0;
    t49 = self->f_54_2;
    t50 = self->f_60;
    self->f_52 = (uint16_t)((uint16_t)(t49 + ((uint16_t)((((uint32_t)ebp + t46) + (uint32_t)t47) + (uint32_t)t48))));
    if (((uint16_t)(t49 + ((uint16_t)((((uint32_t)ebp + t46) + (uint32_t)t47) + (uint32_t)t48)))) != 0u)
    {
        eax = (((((uint32_t)ebp + t46) + (uint32_t)t47) + (uint32_t)t48) & 0xffff0000u) | ((uint16_t)(t49 + ((uint16_t)((((uint32_t)ebp + t46) + (uint32_t)t47) + (uint32_t)t48))));
        edx = t48;
        goto L_101f1481;
    }
    ecx = t50;
    edi = t47;
E_101f1456:;
    if (self->f_5c != g_10663754)
    {
        eax = self->f_5c;
        edx = g_10663754;
    }
    else
    {
        eax = self->f_5c;
        edx = g_10663754;
    E_101f1463:;
        l_44 = 0;
        l_48.f_0 = 0x12u;
        l_4c.f_0 = 1u;
        l_50.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t51 = (uint32_t)(XI_AT(-84) FaqHelp_Rebuild(0u, ecx, 0u, 0u, 1u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
    }
E_101f146e:;
    l_44 = (struct o_1015bbd0_v26 *)(intptr_t)1u;
    l_48.f_0 = 0u;
    l_4c.f_0 = 0u;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-80) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
E_101f1479:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_101f12d1:;
E_101f12d1:;
    if (((struct o_10010370_v20 *)g_10666e38)->a_18[(int32_t)((uint32_t)((struct o_10010370_v20 *)g_10666e38)->f_c)] == 0u)
    {
        eax = g_10666e38;
        goto L_101f1356;
    }
    eax = g_10666e38;
E_101f12e1:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)self->f_5c);
    t17 = *((uintptr_t *)self->f_5c);
    t18 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t17)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101f12e9:;
    if (eax == 0)
    {
        goto L_101f1356;
    }
E_101f12ed:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = KmItem_KmItem_read_members_for_YkWndItem_MakeList((struct o_1021c160_0 *)g_10666e38);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_101f12f8:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101f1338;
    }
E_101f12fc:;
    t22 = ((struct o_10010370_v20 *)g_10666e38)->a_18[(int32_t)((uint32_t)((struct o_10010370_v20 *)g_10666e38)->f_c)];
    self->f_54_2 = (uint16_t)((uint16_t)((((uint32_t)edx & 0xffff0000u) | t22) - 1u));
    if (((int16_t)((((uint32_t)edx & 0xffff0000u) | t22) - 1u)) <= 0)
    {
        eax = (((uint32_t)edx & 0xffff0000u) | t22) - 1u;
    }
    else
    {
    E_101f1316:;
        if (self->f_94 == 2u)
        {
            eax = 2u;
        }
        else
        {
        E_101f1325:;
            t23 = self->f_52;
            if (((int16_t)t23) > 0)
            {
            E_101f132b:;
                l_2d = (uint8_t)1u;
            }
        E_101f1330:;
            self->f_94 = 2u;
            eax = 2u;
        }
    }
    goto L_101f1360;
L_101f1338:;
E_101f1338:;
    t24 = self->f_94;
    if (t24 != 2u)
    {
        goto L_101f135c;
    }
E_101f1341:;
    t25 = g_10666e38;
    self->f_54_2 = (uint16_t)((uint16_t)((((uint32_t)edx & 0xffff0000u) | ((struct o_10010370_v20 *)t25)->a_18[(int32_t)((uint32_t)((struct o_10010370_v20 *)t25)->f_c)]) - 1u));
    eax = t25;
    goto L_101f1360;
L_101f1356:;
E_101f1356:;
    self->f_94 = 0u;
    goto L_101f135c;
L_101f1481:;
E_101f1481:;
    t53 = self->f_58;
    if (t53 == 0)
    {
    E_101f1486:;
        t54 = ((uint32_t)((int16_t)eax)) * 0x54u;
        l_44 = (struct o_1015bbd0_v26 *)t54;
        *out_eax = (((uint32_t)((int16_t)eax)) * 8u) - ((uint32_t)((int16_t)eax));
        {
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t55 = (XI_AT(-72) Allocator_Generic(XI_ROOM(t54), &pnx_callee_eax, out_ecx, out_edx));
        }
        t56 = (*out_edx);
        edx = t56;
        edi = (uint32_t)((int16_t)eax);
        eax = t55;
    E_101f149e:;
        if (eax == 0)
        {
        E_101f14c2:;
            ebx = 0u;
        }
        else
        {
            ebx = eax;
        E_101f14a7:;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                ebp = ebx;
                edi = (uint32_t)edi - 1u;
            E_101f14ae:;
                edi = (uint32_t)edi + 1u;
            L_101f14af:;
            E_101f14af:;
                *out_eax = eax;
                *out_edx = edx;
                t57 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebp, out_edx);
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
            E_101f14b6:;
                if (edi != 1u)
                {
                    ebp = (uint32_t)ebp + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101f14af;
                }
            }
        E_101f14bc:;
            ebp = l_2c.f_0;
        }
    E_101f14c4:;
        self->f_58 = ebx;
    }
E_101f14c9:;
    self->f_50 = (uint16_t)0u;
    if (((int32_t)ebp) > 0)
    {
    E_101f14d1:;
        edi = ebp;
    L_101f14d3:;
    E_101f14d3:;
        if (self->f_5c == 0)
        {
            edx = ((uint32_t)edx & 0xffff0000u) | self->f_50;
        }
        else
        {
            eax = (uint32_t)self->f_58 + (((uint32_t)((int16_t)self->f_50)) * 0x54u);
            ecx = self->f_5c;
            edx = ((uint32_t)edx & 0xffff0000u) | self->f_50;
        E_101f14f3:;
            l_44 = (struct o_1015bbd0_v26 *)edx;
            l_48.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t59 = XI_CALL_AT(-64, (uintptr_t)(*((struct o_1000b460_v72 **)ecx))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000b460_v72 **)ecx), (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)edx);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        E_101f14fa:;
            if (((uint8_t)eax) != 0u)
            {
            E_101f14fe:;
                t61 = self->f_50;
                self->f_50 = (uint16_t)((uint16_t)(t61 + 1u));
            }
        }
    E_101f1502:;
        if (edi != 1u)
        {
            edi = (uint32_t)edi - 1u;
            goto L_101f14d3;
        }
    }
E_101f1505:;
    t62 = ((struct o_n22462 *)self->f_60)->f_0;
    g_10663780 = t62;
    l_2c.f_0 = 0u;
    if (((int32_t)(((uint32_t)((int16_t)self->f_54_2)) + ((struct o_n22462 *)self->f_60)->a_18[(int32_t)((uint32_t)((struct o_n22462 *)self->f_60)->f_c)])) <= 0)
    {
        ecx = self->f_60;
        edx = 0u;
        edi = (uint32_t)((int16_t)self->f_54_2);
        goto L_101f16c8;
    }
    eax = ((uint32_t)t62 & 0xffff0000u) | self->f_54_2;
    ecx = self->f_60;
E_101f1532:;
    edx = 0u;
    loc_2c = 0u;
L_101f1538:;
E_101f1538:;
    t63 = self->f_50;
    if (((int16_t)t63) >= ((int16_t)eax))
    {
    E_101f1546:;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) - self->f_54_1));
    }
    else
    {
    E_101f153e:;
        ecx = g_10666e38;
    }
E_101f1549:;
    l_44 = (struct o_1015bbd0_v26 *)edx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t64 = (FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)ecx, edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t64;
E_101f154f:;
    if (eax == 0)
    {
        eax = (((uint32_t)((int16_t)self->f_50)) * 8u) - ((uint32_t)((int16_t)self->f_50));
        goto L_101f16a2;
    }
    edx = self->f_58;
    ebx = (uint32_t)self->f_58 + (((uint32_t)((int16_t)self->f_50)) * 0x54u);
    edi = eax;
    eax = (((uint32_t)((int16_t)self->f_50)) * 8u) - ((uint32_t)((int16_t)self->f_50));
E_101f156f:;
    if (((struct o_1003ebf0_v275 *)edi)->f_2 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)edi)->f_2;
        goto L_101f16a2;
    }
E_101f157a:;
    l_44 = (struct o_1015bbd0_v26 *)XI_NARROW((uint32_t)(*((uint16_t *)edi)));
    *out_eax = *((uint16_t *)edi);
    *out_edx = edx;
    t65 = *((uint16_t *)edi);
    t66 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XI_AT(-72) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t66, t65, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_101f158b:;
    l_28 = eax;
    if (eax == 0)
    {
        goto L_101f16a2;
    }
    loc_28 = eax;
E_101f1597:;
    l_44 = (struct o_1015bbd0_v26 *)((struct o_101327d0_v583 *)eax);
    t70 = ((struct o_101327d0_v583 *)eax)->f_1b3;
    ((struct o_101327d0_v583 *)eax)->f_1b3 = (uint8_t)((uint8_t)(t70 + 1u));
    *out_eax = (uintptr_t)((struct o_101327d0_v583 *)eax);
    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t70 + 1u));
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        t71 = (uintptr_t)(XI_AT(-72) CTkEquip_do_ResetState((struct o_1015a680_0 *)l_44, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_101f15ab:;
    t74 = *((uint16_t *)edi);
    l_24.f_0 = eax;
    if (((uint16_t)t74) != 0xffffu)
    {
        loc_24 = eax;
        goto L_101f15c0;
    }
    loc_24 = eax;
E_101f15b9:;
    ebp = 0x80404040u;
L_101f15f6:;
E_101f15f6:;
    if (((struct o_10065320_v1682 *)edi)->f_8 > 0x1bu)
    {
        eax = ((struct o_10065320_v1682 *)edi)->f_8;
        goto L_101f161b;
    }
    eax = ((struct o_10065320_v1682 *)edi)->f_8;
E_101f1600:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 5:
            ;
        case 27:
            goto L_101f1620;
        case 19:
            goto L_101f160f;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            goto L_101f161b;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101f1534:;
E_101f1534:;
    edx = loc_2c;
    goto L_101f1538;
L_101f15c0:;
E_101f15c0:;
    if (((int16_t)self->f_50) >= ((int16_t)self->f_54_2))
    {
        ecx = self->f_5c;
        edx = *((uintptr_t *)self->f_5c);
    E_101f15d4:;
        l_44 = (struct o_1015bbd0_v26 *)eax;
        l_48.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        t77 = XI_CALL_AT(-64, (uintptr_t)((struct o_1001ad00_v432 *)edx)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)eax);
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
    }
    else
    {
        ecx = self->f_5c;
        edx = *((uintptr_t *)self->f_5c);
    E_101f15cf:;
        *out_eax = eax;
        *out_edx = edx;
        t75 = XI_CALL_AT(-64, (uintptr_t)((struct o_10005a40_v6463 *)edx)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_101f15d2:;
    }
E_101f15d9:;
    if (eax != 0)
    {
        ebp = eax;
        goto L_101f15ee;
    }
E_101f15df:;
    t79 = ((struct o_101327d0_v583 *)l_28)->f_1b3;
    t80 = l_28;
    ((struct o_101327d0_v583 *)t80)->f_1b3 = (uint8_t)((uint8_t)(t79 - 1u));
    eax = t80;
L_101f16a2:;
E_101f16a2:;
    t94 = (uint32_t)l_2c.f_0 + 1u;
    l_2c.f_0 = t94;
    if (((int32_t)t94) < ((int32_t)(((uint32_t)((int16_t)self->f_54_2)) + ((struct o_n22462 *)self->f_60)->a_18[(int32_t)((uint32_t)((struct o_n22462 *)self->f_60)->f_c)])))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_54_2;
        ecx = self->f_60;
        loc_2c = t94;
        goto L_101f1534;
    }
    ecx = self->f_60;
    edx = (uint32_t)((int16_t)self->f_54_2);
    edi = t94;
L_101f16c8:;
E_101f16c8:;
    if (self->f_5c == 0)
    {
        eax = self->f_5c;
    }
    else
    {
        eax = self->f_5c;
    E_101f16d3:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t95 = (YkWindows_Return8(&pnx_callee_eax), pnx_callee_eax);
        }
        t96 = (*out_ecx);
        eax = t95;
        ecx = t96;
    E_101f16da:;
        l_24.f_0 = eax;
        if (((int32_t)eax) > 0)
        {
            loc_24 = eax;
        E_101f16e2:;
            l_2c.f_0 = (uintptr_t)(&self->p_78);
            ecx = (uintptr_t)(&self->p_78);
            ebp = 0u;
            loc_2c = (uintptr_t)(&self->p_78);
        L_101f16e9:;
        E_101f16e9:;
            if (((int32_t)(*(uintptr_t *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8)))) <= 0)
            {
                edi = 0u;
                goto L_101f1748;
            }
            edi = 0u;
        L_101f16f3:;
        E_101f16f3:;
            t97 = (uint32_t)self->f_58 + (((uint32_t)((int16_t)self->f_50)) * 0x54u);
            l_44 = (struct o_1015bbd0_v26 *)t97;
            l_48.f_0 = edi;
            l_4c.f_0 = ebp;
            *out_eax = t97;
            *out_ecx = self->f_5c;
            *out_edx = *((uintptr_t *)self->f_5c);
            t98 = self->f_5c;
            t99 = *((uintptr_t *)self->f_5c);
            {
                pnx_callee_eax = (*out_eax);
                t100 = (YkWndItem_container_string_id(ebp, &pnx_callee_eax), pnx_callee_eax);
            }
            t101 = (*out_ecx);
            t102 = (*out_edx);
            eax = t100;
            ecx = t101;
            edx = t102;
        E_101f1716:;
            l_4c.f_0 = eax;
            *out_eax = eax;
            t103 = XI_CALL_AT(-64, (uintptr_t)((struct o_1002dc10_v2383 *)edx)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)l_48.f_0, (uintptr_t)l_44);
            eax = t103;
        E_101f171d:;
            if (((uint8_t)eax) == 0u)
            {
                ecx = l_2c.f_0;
            }
            else
            {
                ecx = l_2c.f_0;
            E_101f1725:;
                t104 = ((uint16_t *)ecx)[-8];
                if (((int16_t)t104) < 0)
                {
                E_101f172c:;
                    ((uint16_t *)ecx)[-8] = (uint16_t)self->f_50;
                }
            E_101f1734:;
                t105 = self->f_50;
                self->f_50 = (uint16_t)((uint16_t)(t105 + 1u));
                t106 = *((uint16_t *)ecx);
                *((uint16_t *)ecx) = (uint16_t)((uint16_t)(t106 + 1u));
            }
        E_101f173b:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)(*(uintptr_t *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)ebp)) * XI_BY(4, 8)))))
            {
                edi = (uint32_t)edi + 1u;
                loc_24 = l_24.f_0;
                loc_2c = l_2c.f_0;
                goto L_101f16f3;
            }
            edi = (uint32_t)edi + 1u;
        E_101f1744:;
            eax = l_24.f_0;
            loc_24 = l_24.f_0;
        L_101f1748:;
        E_101f1748:;
            l_2c.f_0 = (uint32_t)((uint32_t)ecx + 2u);
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)eax))
            {
                ebp = (uint32_t)ebp + 1u;
                loc_2c = (uint32_t)ecx + 2u;
                ecx = (uint32_t)ecx + 2u;
                goto L_101f16e9;
            }
            ecx = (uint32_t)ecx + 2u;
        }
    }
E_101f1754:;
    l_44 = (struct o_1015bbd0_v26 *)(intptr_t)1u;
    t107 = ((uint32_t)ecx & 0xffff0000u) | self->f_50;
    l_48.f_0 = t107;
    t108 = self->f_58;
    l_4c.f_0 = t108;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_eax = eax;
    t109 = (XI_AT(-80) YkWndList_SetItem((struct o_101f7020_0 *)self, t108, t107, 1u, t108, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
E_101f1766:;
    t111 = l_2d;
    if (((uint8_t)t111) == 1u)
    {
    E_101f176d:;
        *out_eax = eax;
        t112 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
        eax = t112;
    E_101f1774:;
        if (((int16_t)self->f_52) >= ((int32_t)((uint32_t)eax + ((uint32_t)((int16_t)self->f_54_2)))))
        {
            eax = (uint32_t)eax + ((uint32_t)((int16_t)self->f_54_2));
            edx = (uint32_t)((int16_t)self->f_52);
        E_101f1782:;
            l_44 = 0;
            l_48.f_0 = eax;
            (XI_AT(-76) YkWndList_SetCurPos((uintptr_t)self, eax, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
    }
E_101f178c:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_101f15ee:;
E_101f15ee:;
    if (ebp == 0x80804020u)
    {
        loc_24 = l_24.f_0;
        goto L_101f1620;
    }
    loc_24 = l_24.f_0;
    goto L_101f15f6;
L_101f160f:;
E_101f160f:;
    if (self->f_5c == (uintptr_t)g_10663474)
    {
        eax = (uintptr_t)g_10663474;
        edx = self->f_5c;
        goto L_101f1620;
    }
    eax = (uintptr_t)g_10663474;
    edx = self->f_5c;
L_101f161b:;
E_101f161b:;
    ebp = 0x80404040u;
L_101f1620:;
E_101f1620:;
    l_44 = (struct o_1015bbd0_v26 *)(uintptr_t)0x80808080u;
    l_48.f_0 = edi;
    l_4c.f_0 = 0x16u;
    l_50.f_0 = 0u;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebx), 0x80808080u, 0u, 0x16u, edi, edx, out_edx);
    t82 = (*out_edx);
    edx = t82;
E_101f1631:;
    l_44 = (struct o_1015bbd0_v26 *)ebp;
    l_48.f_0 = (uint32_t)(*((uint16_t *)edi));
    l_4c.f_0 = 0x19u;
    l_50.f_0 = 1u;
    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebx), ebp, 1u, 0x19u, *((uint16_t *)edi), edx, out_edx);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    ecx = t83;
    edx = t84;
E_101f1643:;
    if (l_24.f_0 != 0)
    {
        eax = l_24.f_0;
    E_101f164b:;
        if (((struct o_101f1230_v1152 *)eax)->f_14c0 != 0u)
        {
            eax = ((struct o_101f1230_v1152 *)eax)->f_14c0;
        E_101f1655:;
            t85 = *((uint16_t *)eax);
            if (((uint16_t)t85) > 1u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (((uint16_t)t85) > 1u);
            E_101f1660:;
                if (((int16_t)self->f_50) >= ((int16_t)self->f_54_2))
                {
                E_101f166a:;
                    l_44 = (struct o_1015bbd0_v26 *)(uintptr_t)0x80808080u;
                    t86 = ((struct o_10005a40_v7208 *)edi)->f_4;
                    l_48.f_0 = t86;
                    l_4c.f_0 = 7u;
                    l_50.f_0 = 2u;
                    YkWndListItem_Set((struct o_101f4b20_0 *)((struct o_101354e0_1 *)ebx), 0x80808080u, 2u, 7u, t86, t86, out_edx);
                    t87 = (*out_edx);
                    edx = t87;
                }
            }
        }
    }
E_101f167e:;
    *out_eax = *((uintptr_t *)self->f_5c);
    t88 = *((uintptr_t *)self->f_5c);
    t89 = self->f_5c;
    t90 = XI_CALL_AT(-64, (uintptr_t)((struct o_101f1230_t32 *)t88)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t89, (uintptr_t)0u, 0u);
    t91 = (*out_ecx);
    eax = t90;
    ecx = t91;
E_101f1686:;
    ((struct o_101f1230_v1171 *)ebx)->f_4c = eax;
    t92 = l_28;
    ((struct o_101f1230_v1171 *)ebx)->f_48 = edi;
    ((struct o_101327d0_v583 *)t92)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101327d0_v583 *)t92)->f_1b3 - 1u));
    t93 = self->f_50;
    self->f_50 = (uint16_t)((uint16_t)(t93 + 1u));
    eax = t92;
    goto L_101f16a2;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_2d
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_YkWndItem_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndItem_YkWndItem_MakeList(((a0) == 0x101f125cu ? 1u : (a0) == 0x101f1264u ? 2u : (a0) == 0x101f126au ? 3u : (a0) == 0x101f1277u ? 4u : (a0) == 0x101f127du ? 5u : (a0) == 0x101f1282u ? 6u : (a0) == 0x101f1289u ? 7u : (a0) == 0x101f1294u ? 8u : (a0) == 0x101f12a8u ? 9u : (a0) == 0x101f12afu ? 10u : (a0) == 0x101f12bbu ? 11u : (a0) == 0x101f12c2u ? 12u : (a0) == 0x101f12d1u ? 13u : (a0) == 0x101f12e1u ? 14u : (a0) == 0x101f12e9u ? 15u : (a0) == 0x101f12edu ? 16u : (a0) == 0x101f12f8u ? 17u : (a0) == 0x101f12fcu ? 18u : (a0) == 0x101f1316u ? 19u : (a0) == 0x101f1325u ? 20u : (a0) == 0x101f132bu ? 21u : (a0) == 0x101f1330u ? 22u : (a0) == 0x101f1338u ? 23u : (a0) == 0x101f1341u ? 24u : (a0) == 0x101f1356u ? 25u : (a0) == 0x101f135cu ? 26u : (a0) == 0x101f1360u ? 27u : (a0) == 0x101f136bu ? 28u : (a0) == 0x101f1377u ? 29u : (a0) == 0x101f138au ? 30u : (a0) == 0x101f139du ? 31u : (a0) == 0x101f13b0u ? 32u : (a0) == 0x101f13c3u ? 33u : (a0) == 0x101f13d6u ? 34u : (a0) == 0x101f13e9u ? 35u : (a0) == 0x101f13fcu ? 36u : (a0) == 0x101f1408u ? 37u : (a0) == 0x101f140eu ? 38u : (a0) == 0x101f1456u ? 39u : (a0) == 0x101f1463u ? 40u : (a0) == 0x101f146eu ? 41u : (a0) == 0x101f1479u ? 42u : (a0) == 0x101f1481u ? 43u : (a0) == 0x101f1486u ? 44u : (a0) == 0x101f149eu ? 45u : (a0) == 0x101f14a7u ? 46u : (a0) == 0x101f14aeu ? 47u : (a0) == 0x101f14afu ? 48u : (a0) == 0x101f14b6u ? 49u : (a0) == 0x101f14bcu ? 50u : (a0) == 0x101f14c2u ? 51u : (a0) == 0x101f14c4u ? 52u : (a0) == 0x101f14c9u ? 53u : (a0) == 0x101f14d1u ? 54u : (a0) == 0x101f14d3u ? 55u : (a0) == 0x101f14f3u ? 56u : (a0) == 0x101f14fau ? 57u : (a0) == 0x101f14feu ? 58u : (a0) == 0x101f1502u ? 59u : (a0) == 0x101f1505u ? 60u : (a0) == 0x101f1532u ? 61u : (a0) == 0x101f1534u ? 62u : (a0) == 0x101f1538u ? 63u : (a0) == 0x101f153eu ? 64u : (a0) == 0x101f1546u ? 65u : (a0) == 0x101f1549u ? 66u : (a0) == 0x101f154fu ? 67u : (a0) == 0x101f156fu ? 68u : (a0) == 0x101f157au ? 69u : (a0) == 0x101f158bu ? 70u : (a0) == 0x101f1597u ? 71u : (a0) == 0x101f15abu ? 72u : (a0) == 0x101f15b9u ? 73u : (a0) == 0x101f15c0u ? 74u : (a0) == 0x101f15cfu ? 75u : (a0) == 0x101f15d2u ? 76u : (a0) == 0x101f15d4u ? 77u : (a0) == 0x101f15d9u ? 78u : (a0) == 0x101f15dfu ? 79u : (a0) == 0x101f15eeu ? 80u : (a0) == 0x101f15f6u ? 81u : (a0) == 0x101f1600u ? 82u : (a0) == 0x101f160fu ? 83u : (a0) == 0x101f161bu ? 84u : (a0) == 0x101f1620u ? 85u : (a0) == 0x101f1631u ? 86u : (a0) == 0x101f1643u ? 87u : (a0) == 0x101f164bu ? 88u : (a0) == 0x101f1655u ? 89u : (a0) == 0x101f1660u ? 90u : (a0) == 0x101f166au ? 91u : (a0) == 0x101f167eu ? 92u : (a0) == 0x101f1686u ? 93u : (a0) == 0x101f16a2u ? 94u : (a0) == 0x101f16c8u ? 95u : (a0) == 0x101f16d3u ? 96u : (a0) == 0x101f16dau ? 97u : (a0) == 0x101f16e2u ? 98u : (a0) == 0x101f16e9u ? 99u : (a0) == 0x101f16f3u ? 100u : (a0) == 0x101f1716u ? 101u : (a0) == 0x101f171du ? 102u : (a0) == 0x101f1725u ? 103u : (a0) == 0x101f172cu ? 104u : (a0) == 0x101f1734u ? 105u : (a0) == 0x101f173bu ? 106u : (a0) == 0x101f1744u ? 107u : (a0) == 0x101f1748u ? 108u : (a0) == 0x101f1754u ? 109u : (a0) == 0x101f1766u ? 110u : (a0) == 0x101f176du ? 111u : (a0) == 0x101f1774u ? 112u : (a0) == 0x101f1782u ? 113u : (a0) == 0x101f178cu ? 114u : 0u), (struct o_101f1230_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101f1230_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
