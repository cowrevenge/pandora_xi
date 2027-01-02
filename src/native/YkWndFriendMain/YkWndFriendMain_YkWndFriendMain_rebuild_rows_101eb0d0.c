/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb0d0 */
#define XI_TYPED
#include "YkWndFriendMain_YkWndFriendMain_rebuild_rows_101eb0d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndFriendMain_GetPolStatus_101eae00.h"
#include "YkWndFriendMain_MakeList_101eb040.h"
#include "YkWndFriendMain_YkWndFriendMain_GetFFxiInfo_101eaec0.h"
#include "YkWndFriendMain_YkWndFriendMain_set_row_from_friend_101ead70.h"
#include "YkWndFriendMain_YkWndFriendMain_wraps_Set_101eae80.h"
#include "YkWndFriendMenuMess_fn_101ead30_101ead30.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "friend_entry_is_online_100e63d0.h"
#include "gcFriendActiveCharContentsCheckFfxi_100e7870.h"
#include "gcFriendActiveCheck_100e7810.h"
#include "gcFriendAutoReplyCheck_100e7710.h"
#include "gcFriendBlackCheck_100e7600.h"
#include "gcFriendOnlineCheck_100e76e0.h"
#include "gcFriendRealCheck_100e76a0.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendRefReflesh_100e6c00.h"
#include "gcFriendValidCheck_100e75f0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "gcFrinedSearchClear_100e7260.h"
#include "item_list_row_reset_colors_101f4af0.h"

void YkWndFriendMain_YkWndFriendMain_rebuild_rows(uint32_t pnx_entry, struct o_101eb0d0_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101eb0d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_101491a0_v514 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_101491a0_v514 *l_14;
    struct o_101359c0_v40 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100b0a00_v156 l_8;
    uint8_t l_4;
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
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_101eb0d0_v376 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_101354e0_1 *t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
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
    struct o_101354e0_1 *t45;
    uint32_t t46;
    struct o_101eb040_t3 *t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    struct o_101491a0_v514 *t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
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
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101eb117;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb135;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb13c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb13d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb14a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb14c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb14e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101eb153;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101eb158;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_101eb171;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_101eb183;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1c4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1d1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1d8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1e5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1ec;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb1f9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb200;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb210;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_101eb21c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_101eb230;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_101eb23f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb26f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb275;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb279;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb282;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb289;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2b1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2be;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2cc;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2d1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2d6;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2db;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2de;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb2eb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb30d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb314;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            goto E_101eb322;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_101eb336;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101eb350;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101eb367;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-40) YkWndFriendMenuMess_fn_101ead30((struct o_101ead30_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_8.f_0_4 = 0x1010101u;
    l_4 = (uint8_t)1u;
    *out_eax = 0x1010101u;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = gcFrinedSearchClear();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t4;
        t6 = (uint32_t)((XI_AT(-40) gcFriendRefReflesh(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (gcFrinedNumGet(&pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = ((uint32_t)((int16_t)t9)) + 6u;
    t13 = self->f_5c;
    self->f_50 = t12;
    if (t13 != 0)
    {
        ecx = t10;
        edi = t12;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        edx = t11;
        edi = t12;
    E_101eb117:;
        l_28.f_0 = (uint32_t)((uint32_t)edi * 0x54u);
        *out_eax = ((uint32_t)edi * 8u) - (uint32_t)edi;
        {
            l_24.f_0 = in_edi;
            l_20.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t14 = (XI_AT(-44) Allocator_Generic(XI_ROOM((uint32_t)edi * 0x54u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t15 = (*out_ecx);
        t16 = (uint32_t)(*out_edx);
        if (t14 == 0)
        {
            ecx = t15;
        E_101eb14c:;
            ebp = 0u;
        }
        else
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            ebp = t14;
        E_101eb135:;
            if (((int32_t)((uint32_t)edi - 1u)) < 0)
            {
                edi = (uint32_t)edi - 1u;
            }
            else
            {
                ebx = ebp;
                edi = (uint32_t)edi - 1u;
            E_101eb13c:;
                edi = (uint32_t)edi + 1u;
            L_101eb13d:;
            E_101eb13d:;
                *out_eax = eax;
                *out_edx = edx;
                t17 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebx, out_edx);
                t18 = (*out_ecx);
                t19 = (uint32_t)(*out_edx);
                if (edi != 1u)
                {
                    eax = t17;
                    edx = t19;
                    ebx = (uint32_t)ebx + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_101eb13d;
                }
                ecx = t18;
                edi = (uint32_t)edi - 1u;
            E_101eb14a:;
            }
        }
    E_101eb14e:;
        self->f_5c = ebp;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_101eb153:;
    if (self->f_60 == 0)
    {
    E_101eb158:;
        t20 = self->f_50;
        l_28.f_0 = (uint32_t)((uint32_t)t20 * 0x88u);
        *out_eax = t20;
        {
            l_24.f_0 = loc_24;
            l_20.f_0 = loc_20;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)t20 * 0x88u;
            t21 = ((struct o_101eb0d0_v376 *)(XI_AT(-44) Allocator_Generic(XI_ROOM((uint32_t)t20 * 0x88u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t22 = (*out_ecx);
        self->f_60 = (struct o_101eb040_v1 *)t21;
        ecx = t22;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_101eb171:;
    t23 = self->f_50;
    self->f_54_4 = 0u;
    l_10.f_0_4 = 0u;
    if (((int32_t)t23) <= 0)
    {
        eax = t23;
        loc_10 = 0u;
        goto L_101eb336;
    }
    loc_10 = 0u;
L_101eb183:;
E_101eb183:;
    l_28.f_0 = loc_10;
    t24 = (struct o_101354e0_1 *)XI_NARROW((self->f_54_4 * 0x54u) + (uint32_t)self->f_5c);
    l_14 = (struct o_101491a0_v514 *)t24;
    *out_eax = self->f_54_4 * 0x15u;
    *out_edx = loc_10;
    t25 = self->f_54_4;
    t26 = self->f_5c;
    t27 = gcFriendRefGet(loc_10);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        ecx = t28;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_10 = l_10.f_0_4;
        goto L_101eb336;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
    ebx = (uintptr_t)t24;
    ebp = t27;
E_101eb1b3:;
    l_28.f_0 = (uintptr_t)((struct o_100e3070_v22 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = gcFriendValidCheck((uintptr_t)((struct o_100e3070_v22 *)ebp));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        goto L_101eb322;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_101eb1c4:;
    l_28.f_0 = (uintptr_t)((struct o_100e6ce0_0 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (gcFriendBlackCheck((struct o_100e7600_0 *)((struct o_100e6ce0_0 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
    E_101eb1d8:;
        l_28.f_0 = (uintptr_t)((struct o_10063160_0 *)ebp);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (gcFriendRealCheck((struct o_100e7680_0 *)((struct o_10063160_0 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        if (((uint8_t)t36) != 0u)
        {
            eax = t36;
            ecx = t37;
            edx = t38;
        E_101eb1ec:;
            l_28.f_0 = (uintptr_t)((struct o_10063160_0 *)ebp);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t39 = (gcFriendAutoReplyCheck((struct o_100e7680_0 *)((struct o_10063160_0 *)ebp), &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            if (((uint8_t)t39) == 0u)
            {
                eax = t39;
                ecx = t40;
                edx = t41;
            E_101eb200:;
                l_28.f_0 = (uintptr_t)((struct o_10063160_0 *)ebp);
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t42 = (gcFriendOnlineCheck((struct o_100e7680_0 *)((struct o_10063160_0 *)ebp), &pnx_callee_eax), pnx_callee_eax);
                }
                t43 = (*out_edx);
                t44 = (-(((uint8_t)t42) != 0u)) + 1u;
                eax = t44;
                edx = t43;
                edi = t44;
            }
            else
            {
                eax = t39;
                edx = t41;
            E_101eb1f9:;
                edi = 4u;
            }
        }
        else
        {
            eax = t36;
            edx = t38;
        E_101eb1e5:;
            edi = 3u;
        }
    }
    else
    {
        eax = t33;
        edx = t35;
    E_101eb1d1:;
        edi = 2u;
    }
E_101eb210:;
    l_c.f_0 = edi;
    if (l_8.a_0_1[(int32_t)((uint32_t)edi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8.a_0_1[(int32_t)((uint32_t)edi)];
        loc_c = edi;
        loc_14 = (uintptr_t)l_14;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8.a_0_1[(int32_t)((uint32_t)edi)];
        loc_c = edi;
    E_101eb21c:;
        l_28.f_0 = edi;
        l_2c.f_0 = (uintptr_t)((struct o_101354e0_1 *)ebx);
        *out_eax = eax;
        t45 = ((struct o_101354e0_1 *)YkWndFriendMain_MakeList((struct o_101eb040_0 *)self, (struct o_10130c00_2 *)((struct o_101354e0_1 *)ebx), edi, &pnx_callee_eax, out_ecx, out_edx));
        l_8.a_0_1[(int32_t)((uint32_t)edi)] = (uint8_t)0u;
        l_14 = (struct o_101491a0_v514 *)t45;
        eax = (uintptr_t)t45;
        ebx = (uintptr_t)t45;
        loc_c = l_c.f_0;
        loc_14 = (uintptr_t)t45;
    }
E_101eb230:;
    if (self->a_a4[(int32_t)((uint32_t)edi)] != 0u)
    {
        goto L_101eb322;
    }
E_101eb23f:;
    t46 = self->f_54_4;
    l_28.f_0 = (uintptr_t)((struct o_101ead70_3 *)ebp);
    t47 = &self->f_60->a_0[(int32_t)t46];
    l_2c.f_0 = (uintptr_t)t47;
    l_30.f_0 = (uintptr_t)((struct o_101354e0_1 *)ebx);
    t48 = l_10.f_0_2;
    t49 = (uintptr_t)self->f_60;
    t47->f_2 = (uint16_t)((uint16_t)t48);
    *out_eax = (t46 & 0xffff0000u) | t48;
    *out_edx = t49;
    t50 = (YkWndFriendMain_YkWndFriendMain_set_row_from_friend((struct o_101ead70_0 *)self, ((struct o_101354e0_1 *)ebx), (struct o_101ead70_2 *)t47, ((struct o_101ead70_3 *)ebp), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    l_28.f_0 = (uintptr_t)((struct o_101ead70_3 *)ebp);
    *out_ecx = t51;
    *out_edx = t52;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t53 = (gcFriendRealCheck((struct o_100e7680_0 *)((struct o_101ead70_3 *)ebp), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (((uint8_t)t53) != 0u)
    {
        ecx = t54;
        edx = t55;
        edi = (uintptr_t)t47;
    E_101eb275:;
        ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)0u;
    }
    else
    {
        ecx = t54;
        edx = t55;
        edi = (uintptr_t)t47;
    E_101eb26f:;
        ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)1u;
    }
E_101eb279:;
    if ((uint32_t)l_c.f_0 > 4u)
    {
        eax = l_c.f_0;
        goto L_101eb2de;
    }
    eax = l_c.f_0;
E_101eb282:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101eb289;
        case 1:
            goto L_101eb2cc;
        case 2:
            goto L_101eb2d1;
        case 4:
            goto L_101eb2d6;
        case 3:
            goto L_101eb2db;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101eb289:;
E_101eb289:;
    l_28.f_0 = (uintptr_t)((struct o_100af7e0_2 *)ebp);
    l_2c.f_0 = (uintptr_t)((struct o_101eb0d0_v526 *)edi);
    t57 = l_14;
    l_30.f_0 = (uintptr_t)t57;
    ((struct o_101eb0d0_v526 *)edi)->f_0 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t58 = YkWndFriendMain_GetPolStatus((struct o_101eae00_0 *)self, (struct o_101d89c0_0 *)t57, (struct o_1000ad70_v9 *)((struct o_101eb0d0_v526 *)edi), ((struct o_100af7e0_2 *)ebp));
    t59 = (*out_edx);
    l_28.f_0 = (uintptr_t)((struct o_100af7e0_2 *)ebp);
    l_2c.f_0 = (uintptr_t)((struct o_101eb0d0_v526 *)edi);
    l_30.f_0 = (uintptr_t)t57;
    *out_edx = t59;
    {
        l_2c.f_0 = (uintptr_t)((struct o_101eb0d0_v526 *)edi);
        t60 = (YkWndFriendMain_YkWndFriendMain_wraps_Set((struct o_101eae80_0 *)self, (struct o_101354e0_1 *)t57, ((struct o_100af7e0_2 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    l_28.f_0 = (uintptr_t)((struct o_100af7e0_2 *)ebp);
    *out_ecx = t61;
    *out_edx = t62;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (gcFriendActiveCheck((struct o_100e76c0_0 *)((struct o_100af7e0_2 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (((uint8_t)t63) == 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = (uintptr_t)t57;
    E_101eb2b1:;
        l_28.f_0 = (uintptr_t)((struct o_101eb0d0_v563 *)ebp);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t66 = (gcFriendActiveCharContentsCheckFfxi((uintptr_t)((struct o_101eb0d0_v563 *)ebp), &pnx_callee_eax), pnx_callee_eax);
        t67 = (*out_ecx);
        t68 = (*out_edx);
        if (((uint8_t)t66) == 0u)
        {
            eax = t66;
            ecx = t67;
            edx = t68;
        }
        else
        {
            eax = t66;
            edx = t68;
        E_101eb2be:;
            l_28.f_0 = (uintptr_t)((struct o_100e7380_v7 *)ebp);
            l_2c.f_0 = (uintptr_t)((struct o_101eb0d0_v579 *)edi);
            l_30.f_0 = (uintptr_t)((struct o_101354e0_1 *)ebx);
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t69 = ((XI_AT(-52) YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(0u, (struct o_101eaec0_1 *)self, ((struct o_101354e0_1 *)ebx), (uintptr_t)((struct o_101eb0d0_v579 *)edi), (struct o_101eaec0_4 *)((struct o_100e7380_v7 *)ebp), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t70 = (*out_ecx);
            t71 = (*out_edx);
            eax = t69;
            ecx = t70;
            edx = t71;
        }
    }
L_101eb2de:;
E_101eb2de:;
    l_28.f_0 = (uintptr_t)((struct o_100f1f00_v251 *)ebp);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (friend_entry_is_online((struct o_100aa8b0_0 *)((struct o_100f1f00_v251 *)ebp), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (t72 == 0u)
    {
    E_101eb30d:;
        ((struct o_101eb0d0_v615 *)edi)->f_80 = (uint8_t)0u;
    }
    else
    {
        eax = t72;
    E_101eb2eb:;
        l_28.f_0 = 0x80808080u;
        t73 = self->a_68[7];
        l_2c.f_0 = t73;
        l_30.f_0 = 0xeu;
        l_34.f_0 = 0u;
        YkWndListItem_Set((struct o_101f4b20_0 *)l_14, 0x80808080u, 0u, 0xeu, t73, t73, out_edx);
        ((struct o_101eb0d0_v615 *)edi)->f_80 = (uint8_t)1u;
    }
E_101eb314:;
    l_14->f_48 = edi;
    t74 = self->f_54_4 + 1u;
    self->f_54_4 = t74;
L_101eb322:;
E_101eb322:;
    t75 = (uint32_t)l_10.f_0_4 + 1u;
    t76 = l_10.f_0_4;
    l_10.f_0_4 = t75;
    if (((int32_t)((uint32_t)t76 + 1u)) < ((int32_t)self->f_50))
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_10 = t75;
        goto L_101eb183;
    }
    eax = t75;
    ecx = self->f_50;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_10 = t75;
L_101eb336:;
E_101eb336:;
    l_28.f_0 = 1u;
    t77 = ((uint32_t)ecx & 0xffff0000u) | self->f_54_2;
    l_2c.f_0 = t77;
    t78 = self->f_5c;
    l_30.f_0 = t78;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    (XI_AT(-52) YkWndList_SetItem((struct o_101f7020_0 *)self, t78, t77, 1u, t78, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t79 = (*out_ecx);
    t80 = (*out_edx);
    if (l_10.f_0_4 == 0)
    {
        eax = l_10.f_0_4;
        ecx = t79;
        edx = t80;
    E_101eb350:;
        l_28.f_0 = 0x66u;
        l_2c.f_0 = 7u;
        *out_eax = eax;
        t81 = StringPageDestroyAll(((void *)(*out_ecx)), 0x66u, (*out_edx), 7u, 0x66u, &pnx_callee_eax, out_ecx, out_edx);
        self->f_3c = t81;
        self->f_44 = (uint8_t)0x20u;
        self->f_45 = (uint8_t)0x18u;
    }
E_101eb367:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return;
L_101eb2cc:;
E_101eb2cc:;
    *((uint8_t *)edi) = (uint8_t)2u;
    goto L_101eb2de;
L_101eb2d1:;
E_101eb2d1:;
    *((uint8_t *)edi) = (uint8_t)3u;
    goto L_101eb2de;
L_101eb2d6:;
E_101eb2d6:;
    *((uint8_t *)edi) = (uint8_t)7u;
    goto L_101eb2de;
L_101eb2db:;
E_101eb2db:;
    *((uint8_t *)edi) = (uint8_t)4u;
    goto L_101eb2de;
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
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_YkWndFriendMain_rebuild_rows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndFriendMain_YkWndFriendMain_rebuild_rows(((a0) == 0x101eb117u ? 1u : (a0) == 0x101eb135u ? 2u : (a0) == 0x101eb13cu ? 3u : (a0) == 0x101eb13du ? 4u : (a0) == 0x101eb14au ? 5u : (a0) == 0x101eb14cu ? 6u : (a0) == 0x101eb14eu ? 7u : (a0) == 0x101eb153u ? 8u : (a0) == 0x101eb158u ? 9u : (a0) == 0x101eb171u ? 10u : (a0) == 0x101eb183u ? 11u : (a0) == 0x101eb1b3u ? 12u : (a0) == 0x101eb1c4u ? 13u : (a0) == 0x101eb1d1u ? 14u : (a0) == 0x101eb1d8u ? 15u : (a0) == 0x101eb1e5u ? 16u : (a0) == 0x101eb1ecu ? 17u : (a0) == 0x101eb1f9u ? 18u : (a0) == 0x101eb200u ? 19u : (a0) == 0x101eb210u ? 20u : (a0) == 0x101eb21cu ? 21u : (a0) == 0x101eb230u ? 22u : (a0) == 0x101eb23fu ? 23u : (a0) == 0x101eb26fu ? 24u : (a0) == 0x101eb275u ? 25u : (a0) == 0x101eb279u ? 26u : (a0) == 0x101eb282u ? 27u : (a0) == 0x101eb289u ? 28u : (a0) == 0x101eb2b1u ? 29u : (a0) == 0x101eb2beu ? 30u : (a0) == 0x101eb2ccu ? 31u : (a0) == 0x101eb2d1u ? 32u : (a0) == 0x101eb2d6u ? 33u : (a0) == 0x101eb2dbu ? 34u : (a0) == 0x101eb2deu ? 35u : (a0) == 0x101eb2ebu ? 36u : (a0) == 0x101eb30du ? 37u : (a0) == 0x101eb314u ? 38u : (a0) == 0x101eb322u ? 39u : (a0) == 0x101eb336u ? 40u : (a0) == 0x101eb350u ? 41u : (a0) == 0x101eb367u ? 42u : 0u), (struct o_101eb0d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101eb0d0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
