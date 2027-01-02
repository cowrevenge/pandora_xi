/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_OnMove_101ce360.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_CanPutOn_101cec00.h"
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_OnMove_inner_step_101cd060.h"
#include "YkFurniture_SendPos_101ccf50.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "YkFurniture_try_move_101cd0a0.h"
#include "YkMyroom_DispAvailableGrid_101d5dc0.h"
#include "YkMyroom_SetFurnitureColor_101d39a0.h"
#include "YkMyroom_YkMyroom_GetGridHeight_101d5df0.h"
#include "YkMyroom_YkMyroom_PlaySE_101d56a0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkFurniture_OnMove(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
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
    struct o_101ce360_v369 *t24;
    uintptr_t t25;
    uintptr_t t26;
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
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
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
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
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
    uint32_t t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce376;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce38d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce39d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce3d3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce3dd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce3f4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce40f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce43d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce44b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce460;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce478;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce48c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce4a4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce4b8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce4d0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce4e4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce4fc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce500;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce512;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce52c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce535;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce53c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce553;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce561;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce568;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce571;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce580;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce5f7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce60f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce620;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce625;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce62a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce63b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce64b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce65a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce669;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce681;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce690;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101ce690;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ce376:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t4 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8fu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101ce3dd;
    }
    eax = t4;
    edx = t6;
E_101ce38d:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_106631d4;
    {
        *out_ecx = t7;
        t8 = YkMyroom_DispAvailableGrid((*out_eax), out_ecx, out_edx, (struct x_YkFurniture *)self);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ce3d3;
    }
    eax = t8;
    edx = t10;
E_101ce39d:;
    *out_edx = edx;
    t11 = ((XI_AT(-16) YkFurniture_SendPos((struct o_101ccf50_0 *)self, 5u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        l_c.f_0 = 5u;
        t13 = (XI_AT(-20) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)self, 1u, t11, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-16) YkMyroom_SetFurnitureColor(g_106631d4, 0x80808080u, t13, out_ecx, out_edx));
    t16 = (*out_edx);
    t17 = ((XI_AT(-16) YkMyroom_YkMyroom_PlaySE((struct o_101d56a0_0 *)g_106631d4, 2u, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t17 & 0xffffff00u) | 1u;
L_101ce3d3:;
E_101ce3d3:;
    *out_eax = eax;
    t18 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t18 & 0xffffff00u) | 1u;
L_101ce3dd:;
E_101ce3dd:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t19 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x90u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101ce44b;
    }
    eax = t19;
    edx = t21;
E_101ce3f4:;
    t22 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101ce360_1 *)self)->a_0[0].f_5_1;
    t23 = ((struct o_101ce360_1 *)self)->a_0[0].f_10_4;
    *out_eax = t22;
    *out_ecx = t23;
    *out_edx = edx;
    t24 = ((struct o_101ce360_v369 *)CTkInspect_fn_100eb490(t23, t22, out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((t24->f_11 & 0x40u) == 0u)
    {
        eax = (uintptr_t)(&t24->p_10);
        ecx = ((uint32_t)t25 & 0xffffff00u) | t24->f_11;
        edx = t26;
        goto L_101ce43d;
    }
    eax = (uintptr_t)(&t24->p_10);
    edx = t26;
E_101ce40f:;
    *out_edx = edx;
    t27 = ((XI_AT(-16) YkFurniture_SendPos((struct o_101ccf50_0 *)self, 6u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t28 = (*out_edx);
    *out_edx = t28;
    {
        l_c.f_0 = 6u;
        t29 = (XI_AT(-20) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)self, 1u, t27, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = g_106631d4;
    t32 = (XI_AT(-16) YkMyroom_SetFurnitureColor(t31, 0x80808080u, t29, out_ecx, out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = (XI_AT(-12) SetMusicTrackVolume_B((void **)t33, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t35 & 0xffffff00u) | 1u;
L_101ce43d:;
E_101ce43d:;
    ((struct o_101ce360_1 *)self)->a_0[0].f_2e_1 = (uint8_t)1u;
    *out_eax = eax;
    t36 = (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t36 & 0xffffff00u) | 1u;
L_101ce44b:;
E_101ce44b:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t37 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x34u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (((uint8_t)t37) == 0u)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        edi = 0u;
    }
    else
    {
        eax = t37;
        edx = t39;
    E_101ce460:;
        *out_edx = edx;
        t40 = YkFurniture_OnMove_inner_step(3u, eax, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t41 = (*out_edx);
        *out_edx = t41;
        t42 = (XI_AT(-16) YkFurniture_try_move((struct o_101cd0a0_0 *)self, t40, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = (uint8_t)t42;
        ecx = t43;
        edx = t44;
        edi = (uint8_t)t42;
    }
E_101ce478:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t45 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x33u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (((uint8_t)t45) == 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
    }
    else
    {
        eax = t45;
        edx = t47;
    E_101ce48c:;
        *out_edx = edx;
        t48 = YkFurniture_OnMove_inner_step(1u, eax, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t49 = (*out_edx);
        *out_edx = t49;
        t50 = (XI_AT(-16) YkFurniture_try_move((struct o_101cd0a0_0 *)self, t48, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = (uint8_t)t50;
        ecx = t51;
        edx = t52;
        edi = (uint8_t)t50;
    }
E_101ce4a4:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t53 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x31u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (((uint8_t)t53) == 0u)
    {
        eax = t53;
        ecx = t54;
        edx = t55;
    }
    else
    {
        eax = t53;
        edx = t55;
    E_101ce4b8:;
        *out_edx = edx;
        t56 = YkFurniture_OnMove_inner_step(0u, eax, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t57 = (*out_edx);
        *out_edx = t57;
        t58 = (XI_AT(-16) YkFurniture_try_move((struct o_101cd0a0_0 *)self, t56, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
        t59 = (*out_ecx);
        t60 = (*out_edx);
        eax = (uint8_t)t58;
        ecx = t59;
        edx = t60;
        edi = (uint8_t)t58;
    }
E_101ce4d0:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t61 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(0u, eax, (*out_ebx), (*out_edx), 0x32u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if (((uint8_t)t61) == 0u)
    {
        eax = t61;
        ecx = t62;
        edx = t63;
    }
    else
    {
        eax = t61;
        edx = t63;
    E_101ce4e4:;
        *out_edx = edx;
        t64 = YkFurniture_OnMove_inner_step(2u, eax, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t65 = (*out_edx);
        *out_edx = t65;
        t66 = (XI_AT(-16) YkFurniture_try_move((struct o_101cd0a0_0 *)self, t64, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx));
        t67 = (*out_ecx);
        t68 = (*out_edx);
        eax = (uint8_t)t66;
        ecx = t67;
        edx = t68;
        edi = (uint8_t)t66;
    }
E_101ce4fc:;
    if (edi == 0)
    {
        goto L_101ce512;
    }
E_101ce500:;
    *out_eax = eax;
    t69 = ((XI_AT(-16) YkMyroom_YkMyroom_PlaySE((struct o_101d56a0_0 *)g_106631d4, 0u, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t69 & 0xffffff00u) | 1u;
L_101ce512:;
E_101ce512:;
    *out_edx = edx;
    t70 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
    {
        l_18.f_0 = 0x42u;
        t71 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8du, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if (((uint8_t)t71) == 0u)
    {
        eax = t71;
        ecx = t72;
        edx = t73;
        edi = t70;
    }
    else
    {
        ecx = t72;
        edx = t73;
        edi = t70;
    E_101ce52c:;
        t74 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40))) - 1u;
        t75 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = t74;
        if (((int32_t)((uint32_t)t75 - 1u)) >= 0)
        {
            eax = t74;
        }
        else
        {
            eax = t74;
        E_101ce535:;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = 3u;
        }
    }
E_101ce53c:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x42u;
        t76 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8eu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t77 = (*out_edx);
    if (((uint8_t)t76) == 0u)
    {
        eax = t76;
        edx = t77;
    }
    else
    {
        edx = t77;
    E_101ce553:;
        t78 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40))) + 1u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = t78;
        if (((int32_t)t78) < 4)
        {
            eax = t78;
        }
        else
        {
            eax = t78;
        E_101ce561:;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0u;
        }
    }
E_101ce568:;
    if (edi != *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)))
    {
    E_101ce571:;
        *out_eax = eax;
        *out_edx = edx;
        t79 = YkFurniture_CanHang((struct o_101cd3b0_v381 *)self);
        t80 = (*out_edx);
        if (((uint8_t)t79) != 0u)
        {
            eax = t79;
        }
        else
        {
            eax = t79;
            edx = t80;
        E_101ce580:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t81 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t82 = (uint32_t)t81 - ((uint32_t)(((int32_t)t81) >> 0x1fu));
            *out_eax = t82;
            {
                pnx_callee_eax = (*out_eax);
                t83 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t84 = (uint32_t)t83 - ((uint32_t)(((int32_t)t83) >> 0x1fu));
            t85 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
            ((XI_AT(-24) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t85, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_101cdf50_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t86 = ((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
            t87 = ((struct o_101ce360_1 *)self)->a_0[0].f_18_4;
            t88 = ((struct o_101ce360_1 *)self)->a_0[0].f_14_4;
            t89 = (uint32_t)((int8_t)((struct o_101ce360_1 *)self)->a_0[0].f_6_1);
            *out_eax = t89;
            *out_edx = t88;
            t90 = ((XI_AT(-36) YkFurniture_SetPosInt(self, t88, t87, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t89, t86, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t91 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                t92 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t93 = (uint32_t)t92 - ((uint32_t)(((int32_t)t92) >> 0x1fu));
            *out_eax = t93;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t94 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t95 = ((uint32_t)(((int32_t)t84) >> 1u)) - ((uint32_t)(((int32_t)((uint32_t)t94 - ((uint32_t)(((int32_t)t94) >> 0x1fu)))) >> 1u));
            t96 = ((uint32_t)(((int32_t)t82) >> 1u)) - ((uint32_t)(((int32_t)t93) >> 1u));
            *out_eax = (uint32_t)(((int32_t)((uint32_t)t94 - ((uint32_t)(((int32_t)t94) >> 0x1fu)))) >> 1u);
            *out_edx = (uint32_t)(((int32_t)t94) >> 0x1fu);
            t97 = (XI_AT(-28) YkFurniture_Move((struct o_101cd150_0 *)self, t95, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t96, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t98 = (*out_edx);
            *out_edx = t98;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t99 = (YkFurniture_CanPutOn((struct o_101cec00_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t100 = (*out_edx);
            if (((uint8_t)t99) == 0u)
            {
                eax = t99;
                edx = t100;
            }
            else
            {
                eax = t99;
                edx = t100;
            E_101ce5f7:;
                t101 = ((struct o_101ce360_1 *)self)->a_0[0].f_14_4;
                ((struct o_101ce360_1 *)self)->a_0[0].f_18_4 = 0u;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t102 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                t103 = (*out_edx);
                if (((int32_t)t101) >= ((int32_t)((uint32_t)t102 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_14_4)))
                {
                    goto L_101ce669;
                }
                eax = (uint32_t)t102 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_14_4;
                edx = t103;
                ebx = t101;
            L_101ce60f:;
            E_101ce60f:;
                *out_eax = eax;
                *out_edx = edx;
                t104 = ((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                {
                    pnx_callee_eax = (*out_eax);
                    t105 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                t106 = (*out_edx);
                if (((int32_t)t104) >= ((int32_t)((uint32_t)t105 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4)))
                {
                    eax = (uint32_t)t105 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                    edx = t106;
                    goto L_101ce65a;
                }
                eax = (uint32_t)t105 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                edx = t106;
                edi = t104;
            L_101ce620:;
            E_101ce620:;
                if (((int32_t)ebx) < 20)
                {
                E_101ce625:;
                    if (((int32_t)edi) < 26)
                    {
                    E_101ce62a:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            *out_ecx = g_106631d4;
                            t107 = (uint32_t)YkMyroom_YkMyroom_GetGridHeight((*out_eax), out_ecx, out_edx, ebx, edi);
                        }
                        t108 = (*out_edx);
                        if (((int32_t)t107) <= 0)
                        {
                            eax = t107;
                            edx = t108;
                        }
                        else
                        {
                            eax = t107;
                            edx = t108;
                        E_101ce63b:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                *out_ecx = g_106631d4;
                                t109 = YkMyroom_YkMyroom_GetGridHeight((*out_eax), out_ecx, out_edx, ebx, edi);
                            }
                            t110 = (*out_edx);
                            ((struct o_101ce360_1 *)self)->a_0[0].f_18_4 = t109;
                            eax = t109;
                            edx = t110;
                        }
                    }
                }
            E_101ce64b:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t111 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                t112 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint32_t)t111 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4)))
                {
                    eax = (uint32_t)t111 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                    edx = t112;
                    edi = (uint32_t)edi + 1u;
                    goto L_101ce620;
                }
                eax = (uint32_t)t111 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                edx = t112;
            L_101ce65a:;
            E_101ce65a:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t113 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                t114 = (*out_edx);
                if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((uint32_t)t113 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_14_4)))
                {
                    eax = (uint32_t)t113 + (uint32_t)((struct o_101ce360_1 *)self)->a_0[0].f_14_4;
                    edx = t114;
                    ebx = (uint32_t)ebx + 1u;
                    goto L_101ce60f;
                }
            L_101ce669:;
            E_101ce669:;
                t115 = ((struct o_101ce360_1 *)self)->a_0[0].f_1c_4;
                t116 = ((struct o_101ce360_1 *)self)->a_0[0].f_18_4;
                t117 = ((struct o_101ce360_1 *)self)->a_0[0].f_14_4;
                t118 = (uint32_t)((int8_t)((struct o_101ce360_1 *)self)->a_0[0].f_6_1);
                *out_eax = t117;
                *out_edx = t116;
                t119 = ((XI_AT(-36) YkFurniture_SetPosInt(self, t117, t116, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t118, t115, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t120 = (*out_edx);
                eax = t119;
                edx = t120;
            }
        E_101ce681:;
            *out_eax = eax;
            t121 = ((XI_AT(-24) YkMyroom_YkMyroom_PlaySE((struct o_101d56a0_0 *)g_106631d4, 1u, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            eax = t121;
        }
    }
L_101ce690:;
E_101ce690:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YkFurniture_OnMove(((a0) == 0x101ce376u ? 1u : (a0) == 0x101ce38du ? 2u : (a0) == 0x101ce39du ? 3u : (a0) == 0x101ce3d3u ? 4u : (a0) == 0x101ce3ddu ? 5u : (a0) == 0x101ce3f4u ? 6u : (a0) == 0x101ce40fu ? 7u : (a0) == 0x101ce43du ? 8u : (a0) == 0x101ce44bu ? 9u : (a0) == 0x101ce460u ? 10u : (a0) == 0x101ce478u ? 11u : (a0) == 0x101ce48cu ? 12u : (a0) == 0x101ce4a4u ? 13u : (a0) == 0x101ce4b8u ? 14u : (a0) == 0x101ce4d0u ? 15u : (a0) == 0x101ce4e4u ? 16u : (a0) == 0x101ce4fcu ? 17u : (a0) == 0x101ce500u ? 18u : (a0) == 0x101ce512u ? 19u : (a0) == 0x101ce52cu ? 20u : (a0) == 0x101ce535u ? 21u : (a0) == 0x101ce53cu ? 22u : (a0) == 0x101ce553u ? 23u : (a0) == 0x101ce561u ? 24u : (a0) == 0x101ce568u ? 25u : (a0) == 0x101ce571u ? 26u : (a0) == 0x101ce580u ? 27u : (a0) == 0x101ce5f7u ? 28u : (a0) == 0x101ce60fu ? 29u : (a0) == 0x101ce620u ? 30u : (a0) == 0x101ce625u ? 31u : (a0) == 0x101ce62au ? 32u : (a0) == 0x101ce63bu ? 33u : (a0) == 0x101ce64bu ? 34u : (a0) == 0x101ce65au ? 35u : (a0) == 0x101ce669u ? 36u : (a0) == 0x101ce681u ? 37u : (a0) == 0x101ce690u ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
