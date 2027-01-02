/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3380 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_ChangeMode_101d3380.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "PlantMenu_GetWord58_101cd990.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "VCalibrate2_fn_1017a590_1017a590.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkMyroom_CreateCursor_101d3f60.h"
#include "YkMyroom_DestroyCursor_101d3fb0.h"
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"
#include "YkMyroom_StartMogAnm_101d55d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_change_furniture_mode_101d3910.h"
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"
#include "YkWndItemCtrlPlnt_Init_10207360.h"
#include "YkWndItem_Open_101f23a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_phase_mode_set_101236e0.h"
#include "send_0x0FA_myroom_layout_100f0c80.h"
#include "system_message_decode_and_put_100a1860.h"

void YkMyroom_ChangeMode(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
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
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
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
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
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
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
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
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33a2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33a6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33b1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33ba;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33c6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33d6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33f2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d33ff;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3406;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3419;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3438;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3447;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d346f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3474;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d347a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3483;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3489;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d348c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3493;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d349a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d34e7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d34fa;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3505;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d350f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3519;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3527;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3536;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3549;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3555;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3560;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3565;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d356b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3574;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d357a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3585;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d358c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3593;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3656;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d365b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d366f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3682;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d369b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36a4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36bc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36ca;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36d9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36e4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d36ef;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3705;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d372e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3739;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3747;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d374c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3760;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d376f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d3778;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d37b4;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101d37c5;
        default:
            break;
    }
    t1 = arg_0xc == 9u;
    t2 = arg_0xc;
    arg_0xc = t1;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_101d37c5;
    }
    eax = arg_0x4;
    esi = t2;
E_101d33a2:;
    ecx = self;
    edx = in_edx;
    ebx = arg_0x8;
L_101d33a6:;
E_101d33a6:;
    if (((int32_t)arg_0x4) >= 5)
    {
        goto L_101d37c5;
    }
E_101d33b1:;
    *out_edi = self;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t3 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101d33c6;
    }
    ecx = t4;
    edx = t5;
E_101d33ba:;
    if (arg_0x4 != 0)
    {
        goto L_101d37c5;
    }
    eax = arg_0x4;
L_101d33c6:;
E_101d33c6:;
    *out_edx = edx;
    t6 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101d33e0;
    }
    eax = t6;
    edx = t7;
E_101d33d6:;
    if (arg_0x4 != 0)
    {
        goto L_101d37c5;
    }
L_101d33e0:;
E_101d33e0:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-20) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    if (t8 == 0)
    {
        goto L_101d37c5;
    }
    edx = t9;
E_101d33f2:;
    if ((uint32_t)arg_0x4 > 4u)
    {
        eax = arg_0x4;
        goto L_101d37b4;
    }
    eax = arg_0x4;
E_101d33ff:;
    switch ((uint32_t)eax)
    {
        case 3:
            goto L_101d3406;
        case 0:
            goto L_101d3438;
        case 1:
            goto L_101d3527;
        case 2:
            goto L_101d36bc;
        case 4:
            goto L_101d372e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_101d3406:;
E_101d3406:;
    *out_eax = eax;
    t93 = g_10664420;
    t94 = (XI_AT(-20) YkWndItemCtrlPlnt_Init((uintptr_t *)t93, edx, &pnx_callee_eax, out_ecx, out_edx));
    t95 = (*out_ecx);
    t96 = (*out_edx);
    if (((uint8_t)t94) != 0u)
    {
        eax = t94;
        edx = t96;
        goto L_101d36d9;
    }
    eax = t94;
    ecx = t95;
    edx = t96;
E_101d3419:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t97 = (XI_AT(-24) system_message_decode_and_put(0u, 0x3bu, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    arg_0x4 = 0u;
    arg_0xc = 0u;
    eax = t97;
    ecx = t98;
    edx = t99;
    ebx = 0xffffffffu;
    esi = 1u;
    goto L_101d33a6;
L_101d3438:;
E_101d3438:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t70 = (*out_edx);
    if (((uint8_t)t69) != 0u)
    {
        eax = t69;
        edx = t70;
    E_101d350f:;
        if (((struct o_101d3380_1 *)self)->f_1c_2 != 0u)
        {
        E_101d3519:;
            *out_eax = eax;
            *out_edx = edx;
            t91 = ((XI_AT(-24) YkMyroom_StartMogAnm((struct o_101d55d0_0 *)self, 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t92 = (*out_edx);
            eax = t91;
            edx = t92;
        }
    }
    else
    {
        eax = t69;
        edx = t70;
    E_101d3447:;
        ((struct o_101d3380_1 *)self)->f_7e6 = (uint16_t)0u;
        *out_edx = edx;
        t71 = (XI_AT(-24) YkMyroom_SetFurnitureColor(self, 0x80808080u, eax, out_ecx, out_edx));
        t72 = (*out_edx);
        t73 = VCalibrate2_fn_1017a590((struct o_1017a590_0 *)g_10631f24, 2u);
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
        ebx = 2u;
        esi = self + 0x4cu;
    L_101d346f:;
    E_101d346f:;
        ebp = 0x51u;
    L_101d3474:;
    E_101d3474:;
        if (((struct o_101d3380_v509 *)esi)->a_0[0].f_0 != 0)
        {
            ecx = ((struct o_101d3380_v509 *)esi)->a_0[0].f_0;
        E_101d347a:;
            *out_edx = edx;
            {
                l_14.f_0 = 5u;
                t75 = (XI_AT(-28) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)ecx, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            }
            t76 = (*out_edx);
            eax = t75;
            edx = t76;
        }
    E_101d3483:;
        if (ebp != 1u)
        {
            ebp = (uint32_t)ebp - 1u;
            esi = (uint32_t)esi + 4u;
            goto L_101d3474;
        }
        esi = (uint32_t)esi + 4u;
    E_101d3489:;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            goto L_101d346f;
        }
        ebx = (uint32_t)ebx - 1u;
    E_101d348c:;
        if (((struct o_101d3380_1 *)self)->f_38 == 0)
        {
            eax = (uintptr_t)((struct o_101d3380_1 *)self)->f_38;
        }
        else
        {
            eax = (uintptr_t)((struct o_101d3380_1 *)self)->f_38;
        E_101d3493:;
            ((struct o_101d3380_v534 *)eax)->f_c0_1 = (uint8_t)1u;
        }
    E_101d349a:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = edx;
        YkMyroom_DestroyCursor();
        t77 = 0u;
        t78 = (*out_ecx);
        t79 = (*out_edx);
        *out_ecx = t78;
        *out_edx = t79;
        menu_phase_mode_set(0xffffu);
        t80 = (*out_ecx);
        t81 = (*out_edx);
        t82 = g_1057876c;
        ((struct o_10020ba0_v258 *)t82)->f_74 = (uint8_t)(((struct o_10020ba0_v258 *)t82)->f_74 & 0xefu);
        *out_eax = t82;
        *out_edx = t81;
        t83 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, 0u, 0u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t84 = (*out_edx);
        *out_edx = t84;
        {
            *out_ecx = g_105781f8;
            (XI_AT(-28) CTkHelp_SetHelpString((*out_eax), 0u, 0u, out_ecx, out_edx));
        }
        t85 = (*out_edx);
        if (g_105782b4->f_8 != 0)
        {
            eax = g_105782b4->f_8;
            ecx = (uintptr_t)g_105782b4;
            edx = t85;
        }
        else
        {
            eax = g_105782b4->f_8;
            edx = t85;
        E_101d34e7:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t86 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036fff0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t87 = (*out_ecx);
            t88 = (*out_edx);
            eax = t86;
            ecx = t87;
            edx = t88;
        }
    E_101d34fa:;
        if (((struct o_101d3380_1 *)self)->f_1c_2 == 1u)
        {
        E_101d3505:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_ebx = (*out_ebx);
                t89 = ((XI_AT(-20) send_0x0FA_myroom_layout(&pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t90 = (*out_edx);
            eax = t89;
            edx = t90;
        }
    }
L_101d37b4:;
E_101d37b4:;
    t124 = (uint16_t)arg_0x4;
    ((struct o_101d3380_1 *)self)->f_1e_2 = (uint16_t)((struct o_101d3380_1 *)self)->f_1c_2;
    ((struct o_101d3380_1 *)self)->f_1c_2 = (uint16_t)((uint16_t)t124);
L_101d37c5:;
E_101d37c5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101d3527:;
E_101d3527:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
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
    E_101d3536:;
        *out_edx = edx;
        t24 = (XI_AT(-24) YkMyroom_SetFurnitureColor(self, 0x80808080u, eax, out_ecx, out_edx));
        t25 = (*out_edx);
        if (((struct o_101d3380_1 *)self)->f_24_1 != 0u)
        {
            eax = ((uint32_t)t24 & 0xffffff00u) | ((struct o_101d3380_1 *)self)->f_24_1;
            edx = t25;
        }
        else
        {
            eax = ((uint32_t)t24 & 0xffffff00u) | ((struct o_101d3380_1 *)self)->f_24_1;
            edx = t25;
        E_101d3549:;
            *out_eax = eax;
            t26 = VCalibrate2_fn_1017a590((struct o_1017a590_0 *)g_10631f24, 0u);
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    E_101d3555:;
        arg_0x8 = 2u;
        esi = self + 0x4cu;
    L_101d3560:;
    E_101d3560:;
        ebp = 0x51u;
    L_101d3565:;
    E_101d3565:;
        if (((struct o_101d3380_v509 *)esi)->a_0[0].f_0 != 0)
        {
            ecx = ((struct o_101d3380_v509 *)esi)->a_0[0].f_0;
        E_101d356b:;
            *out_edx = edx;
            {
                l_14.f_0 = 5u;
                t28 = (XI_AT(-28) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)ecx, 1u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            }
            t29 = (*out_edx);
            eax = t28;
            edx = t29;
        }
    E_101d3574:;
        if (ebp != 1u)
        {
            ebp = (uint32_t)ebp - 1u;
            esi = (uint32_t)esi + 4u;
            goto L_101d3565;
        }
        esi = (uint32_t)esi + 4u;
    E_101d357a:;
        t30 = (uint32_t)arg_0x8 - 1u;
        t31 = arg_0x8;
        arg_0x8 = t30;
        if (t31 != 1u)
        {
            eax = t30;
            goto L_101d3560;
        }
    E_101d3585:;
        if (((struct o_101d3380_1 *)self)->f_38 == 0)
        {
            eax = (uintptr_t)((struct o_101d3380_1 *)self)->f_38;
        }
        else
        {
            eax = (uintptr_t)((struct o_101d3380_1 *)self)->f_38;
        E_101d358c:;
            ((struct o_101d3380_v534 *)eax)->f_c0_1 = (uint8_t)2u;
        }
    E_101d3593:;
        *out_eax = eax;
        *out_edx = edx;
        YkMyroom_CreateCursor((struct o_101d3f60_0 *)self);
        t32 = 0u;
        t33 = (uintptr_t)((void *)(*out_ecx));
        t34 = (*out_edx);
        ((struct o_101d3380_1 *)self)->f_7e8 = 1u;
        ((struct o_101d3380_1 *)self)->f_7f0 = 0u;
        *out_edx = t34;
        t35 = (uint32_t)menu_phase_mode_set(0x42u);
        t36 = (*out_edx);
        *out_edx = t36;
        t37 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f5b4), (*out_esi), out_edx));
        t38 = (*out_edx);
        *out_edx = t38;
        t39 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035bad8), (*out_esi), out_edx));
        t40 = (*out_edx);
        *out_edx = t40;
        t41 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371b4c), (*out_esi), out_edx));
        t42 = (*out_edx);
        *out_edx = t42;
        t43 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036fff0), (*out_esi), out_edx));
        t44 = (*out_edx);
        *out_edx = t44;
        (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037160c), (*out_esi), out_edx));
        t45 = (*out_edx);
        t46 = g_1057876c;
        t47 = ((struct o_10020ba0_v258 *)g_1057876c)->f_74;
        ((struct o_10020ba0_v258 *)t46)->f_74 = (uint8_t)((uint8_t)(t47 | 0x10u));
        *out_eax = t46;
        *out_edx = (((uint32_t)t45 & 0xffffff00u) | t47) | 0x10u;
        t48 = g_1057876c;
        t49 = (XI_AT(-24) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)t48, 0u, (*out_edx), out_ecx, out_edx));
        t50 = (uintptr_t)((void *)(*out_ecx));
        t51 = (*out_edx);
        *out_edx = t51;
        t52 = StringPageDestroyAll(((void *)(*out_ecx)), 4u, (*out_edx), 0xdu, 4u, &pnx_callee_eax, out_ecx, out_edx);
        t53 = (*out_edx);
        *out_edx = t53;
        t54 = g_1057847c;
        t55 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)t54, t52, 0u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t56 = (uintptr_t)((void *)(*out_ecx));
        t57 = (*out_edx);
        *out_edx = t57;
        t58 = StringPageDestroyAll(((void *)(*out_ecx)), 0xeu, (*out_edx), 0xeu, 0xeu, &pnx_callee_eax, out_ecx, out_edx);
        t59 = (*out_edx);
        *out_edx = t59;
        {
            *out_ecx = g_105781f8;
            t60 = (XI_AT(-28) CTkHelp_SetHelpString((*out_eax), t58, 0u, out_ecx, out_edx));
        }
        t61 = (*out_edx);
        if (((int32_t)ebx) < 0)
        {
            eax = t60;
            edx = t61;
            goto L_101d3682;
        }
        eax = t60;
        edx = t61;
    E_101d3656:;
        if (((int32_t)ebx) >= 81)
        {
            goto L_101d3682;
        }
    E_101d365b:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(324, 616))) == 0)
        {
            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(324, 616));
            edx = (uint32_t)ebx + ((uint32_t)arg_0xc * 0x48u);
            goto L_101d3682;
        }
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(324, 616));
        edx = (uint32_t)ebx + ((uint32_t)arg_0xc * 0x48u);
    E_101d366f:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t62 = (PlantMenu_GetWord58((struct o_101190f0_0 *)eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t63 = (*out_edx);
        ((struct o_101d3380_1 *)self)->f_7e6 = (uint16_t)((uint16_t)t62);
        eax = t62;
        edx = t63;
    }
    goto L_101d37b4;
L_101d3682:;
E_101d3682:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = YkMyroom_GetAnyFurniture((struct o_101d3e70_0 *)self, &pnx_callee_eax, out_edx);
    t65 = (*out_edx);
    t66 = ((struct o_101d3380_1 *)self)->f_48_2;
    ((struct o_101d3380_1 *)self)->f_7e6 = (uint16_t)((uint16_t)t64);
    if (((uint16_t)t66) != 0u)
    {
        eax = t64;
        edx = t65;
    }
    else
    {
        eax = t64;
        edx = t65;
    E_101d369b:;
        if (((uint16_t)eax) == 0u)
        {
        E_101d36a4:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t67 = (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037ec94), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
        }
    }
    goto L_101d37b4;
L_101d36bc:;
E_101d36bc:;
    if (g_106631e4 != 0)
    {
        ecx = (uintptr_t)g_106631e4;
    E_101d36ca:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (XI_AT(-24) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_101d3bf0, (*out_esi), (struct o_101d6c90_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    goto L_101d37b4;
L_101d36d9:;
E_101d36d9:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t100 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (((uint8_t)t100) == 0u)
    {
        eax = t100;
        ecx = t101;
        edx = t102;
        goto L_101d3705;
    }
    eax = t100;
    edx = t102;
E_101d36e4:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t103 = (YkMyroom_YkMyroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    if (((uint8_t)t103) == 0u)
    {
        eax = t103;
        ecx = t104;
        edx = t105;
        goto L_101d3705;
    }
    eax = t103;
    edx = t105;
E_101d36ef:;
    *out_eax = eax;
    *out_edx = edx;
    t106 = ((XI_AT(-24) YkMyroom_StartMogAnm((struct o_101d55d0_0 *)self, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t107 = (*out_edx);
    *out_edx = t107;
    t108 = (XI_AT(-24) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)g_1057876c, 0u, (*out_edx), out_ecx, out_edx));
    t109 = (*out_edx);
    eax = t108;
    edx = t109;
L_101d3778:;
E_101d3778:;
    *out_eax = eax;
    *out_edx = edx;
    t116 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035bad8), (*out_esi), out_edx));
    t117 = (*out_edx);
    *out_edx = t117;
    t118 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371b4c), (*out_esi), out_edx));
    t119 = (*out_edx);
    *out_edx = t119;
    t120 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ec80), (*out_esi), out_edx));
    t121 = (*out_edx);
    *out_edx = t121;
    t122 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037160c), (*out_esi), out_edx));
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
    goto L_101d37b4;
L_101d3705:;
E_101d3705:;
    *out_edx = edx;
    menu_phase_mode_set(0x42u);
    t110 = (*out_edx);
    *out_ebx = ebx;
    *out_eax = g_10664420;
    *out_edx = t110;
    t111 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t112 = ((XI_AT(-24) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t111, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t113 = (*out_edx);
    *out_edx = t113;
    t114 = (XI_AT(-24) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)g_1057876c, 0u, (*out_edx), out_ecx, out_edx));
    t115 = (*out_edx);
    eax = t114;
    edx = t115;
    goto L_101d3778;
L_101d372e:;
E_101d372e:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        eax = t11;
        edx = t13;
    E_101d376f:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = ((XI_AT(-24) YkMyroom_StartMogAnm((struct o_101d55d0_0 *)self, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    else
    {
        eax = t11;
        ecx = t12;
        edx = t13;
    E_101d3739:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = menu_phase_mode_set(0x42u);
        t15 = (*out_edx);
        if (((int32_t)ebx) < 0)
        {
            eax = t14;
            edx = t15;
        }
        else
        {
            eax = t14;
            edx = t15;
        E_101d3747:;
            if (((int32_t)ebx) < 81)
            {
            E_101d374c:;
                if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((uint32_t)ebx)) * XI_BY(4, 8) + ((int32_t)((uint32_t)arg_0xc)) * XI_BY(324, 616))) == 0)
                {
                    eax = (uint32_t)ebx + ((uint32_t)arg_0xc * 0x51u);
                }
                else
                {
                    eax = (uint32_t)ebx + ((uint32_t)arg_0xc * 0x51u);
                E_101d3760:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t16 = (XI_AT(-28) YkMyroom_YkMyroom_change_furniture_mode(g_106631d4, ebx, (*out_edx), esi, out_edx));
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                }
            }
        }
    }
    goto L_101d3778;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_ChangeMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) YkMyroom_ChangeMode(((a0) == 0x101d33a2u ? 1u : (a0) == 0x101d33a6u ? 2u : (a0) == 0x101d33b1u ? 3u : (a0) == 0x101d33bau ? 4u : (a0) == 0x101d33c6u ? 5u : (a0) == 0x101d33d6u ? 6u : (a0) == 0x101d33e0u ? 7u : (a0) == 0x101d33f2u ? 8u : (a0) == 0x101d33ffu ? 9u : (a0) == 0x101d3406u ? 10u : (a0) == 0x101d3419u ? 11u : (a0) == 0x101d3438u ? 12u : (a0) == 0x101d3447u ? 13u : (a0) == 0x101d346fu ? 14u : (a0) == 0x101d3474u ? 15u : (a0) == 0x101d347au ? 16u : (a0) == 0x101d3483u ? 17u : (a0) == 0x101d3489u ? 18u : (a0) == 0x101d348cu ? 19u : (a0) == 0x101d3493u ? 20u : (a0) == 0x101d349au ? 21u : (a0) == 0x101d34e7u ? 22u : (a0) == 0x101d34fau ? 23u : (a0) == 0x101d3505u ? 24u : (a0) == 0x101d350fu ? 25u : (a0) == 0x101d3519u ? 26u : (a0) == 0x101d3527u ? 27u : (a0) == 0x101d3536u ? 28u : (a0) == 0x101d3549u ? 29u : (a0) == 0x101d3555u ? 30u : (a0) == 0x101d3560u ? 31u : (a0) == 0x101d3565u ? 32u : (a0) == 0x101d356bu ? 33u : (a0) == 0x101d3574u ? 34u : (a0) == 0x101d357au ? 35u : (a0) == 0x101d3585u ? 36u : (a0) == 0x101d358cu ? 37u : (a0) == 0x101d3593u ? 38u : (a0) == 0x101d3656u ? 39u : (a0) == 0x101d365bu ? 40u : (a0) == 0x101d366fu ? 41u : (a0) == 0x101d3682u ? 42u : (a0) == 0x101d369bu ? 43u : (a0) == 0x101d36a4u ? 44u : (a0) == 0x101d36bcu ? 45u : (a0) == 0x101d36cau ? 46u : (a0) == 0x101d36d9u ? 47u : (a0) == 0x101d36e4u ? 48u : (a0) == 0x101d36efu ? 49u : (a0) == 0x101d3705u ? 50u : (a0) == 0x101d372eu ? 51u : (a0) == 0x101d3739u ? 52u : (a0) == 0x101d3747u ? 53u : (a0) == 0x101d374cu ? 54u : (a0) == 0x101d3760u ? 55u : (a0) == 0x101d376fu ? 56u : (a0) == 0x101d3778u ? 57u : (a0) == 0x101d37b4u ? 58u : (a0) == 0x101d37c5u ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
