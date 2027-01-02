/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022e760 */
#define XI_TYPED
#include "MenuPanelsSubC_OnKeyDown_1022e760.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"
#include "MenuPanelsSubC_OnKeyDown_step_OnKeyDown_1022e710.h"
#include "MenuPanelsSubC_do_free_buffers_1022dd30.h"
#include "menu_miss00_fn_1022dad0_1022dad0.h"
#include "mission_log_get_data_10098a90.h"

uintptr_t MenuPanelsSubC_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100013c0_v172 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100013c0_v172 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_100013c0_v172 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_100013c0_v172 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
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
    struct o_100013c0_v172 *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_100013c0_v172 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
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
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e772;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e775;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e77c;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e78a;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e793;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7ad;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7c4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7cb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7d7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7da;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7ea;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e7f2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e80e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e81f;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e830;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e847;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e85c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e86a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e871;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e879;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e88d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8a2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8a7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8b3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8c8;
        case 26:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8df;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e8f6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e90b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e914;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e91b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e923;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e937;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e94c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e955;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e965;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e97a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e982;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e987;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e995;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e99c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9bf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9c4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9c9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9ce;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9de;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9e3;
        case 47:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9ed;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9fc;
        case 49:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022e9ff;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea09;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea14;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea19;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea24;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea2c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea3b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022ea4b;
        default:
            break;
    }
    if (((struct o_1022e760_1 *)self)->f_64 == 0)
    {
        eax = ((struct o_1022e760_1 *)self)->f_64;
        goto L_1022ea24;
    }
    eax = ((struct o_1022e760_1 *)self)->f_64;
E_1022e772:;
    if (eax == 1u)
    {
        goto L_1022e7ad;
    }
    eax = (uint32_t)eax - 1u;
E_1022e775:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_1022ea4b;
    }
E_1022e77c:;
    if (((int16_t)((uint16_t)arg_0x4)) < 5)
    {
        eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
        edx = in_edx;
        goto L_1022ea4b;
    }
    eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
E_1022e78a:;
    if (((int32_t)eax) > 6)
    {
        edx = in_edx;
        goto L_1022ea4b;
    }
E_1022e793:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = (XI_AT(-20) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, t2, (*out_esi), (*out_esi), out_edx, &pnx_callee_esi, (*out_eax)));
    t4 = (*out_edx);
    ((struct o_1022e760_1 *)self)->f_64 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return t3;
L_1022e7ad:;
E_1022e7ad:;
    if ((((uint32_t)((int16_t)arg_0x4)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 3u;
        ebx = arg_0x4;
        ebp = arg_0x8;
        edi = (uint32_t)((int16_t)arg_0x4);
        goto L_1022e99c;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 3u;
    ebx = arg_0x4;
    ebp = arg_0x8;
    edi = (uint32_t)((int16_t)arg_0x4);
E_1022e7c4:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1022e7cb;
        case 0:
            goto L_1022e830;
        case 1:
            goto L_1022e8df;
        case 6:
            goto L_1022e97a;
        case 4:
            ;
        case 5:
            goto L_1022e99c;
        case 3:
            edx = in_edx;
            goto L_1022ea3b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1022e7cb:;
E_1022e7cb:;
    if (((uint32_t)((int16_t)arg_0x8)) == 9u)
    {
        ecx = arg_0x8;
        goto L_1022e81f;
    }
    eax = ((uint32_t)((int16_t)arg_0x8)) - 9u;
    ecx = arg_0x8;
E_1022e7d7:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1022e80e;
    }
E_1022e7da:;
    t55 = ((struct o_1022e760_1 *)self)->f_30;
    *out_eax = t55;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (MenuPanelsSubC_OnDrawPrimitive_shared_step((struct o_1022df70_0 *)self, t55, &pnx_callee_eax), pnx_callee_eax);
    }
    t57 = (*out_edx);
    if (((int32_t)t56) < (-6))
    {
        eax = t56;
        edx = t57;
        goto L_1022e7f2;
    }
    eax = t56;
    edx = t57;
E_1022e7ea:;
    if (((int32_t)eax) < 0)
    {
        goto L_1022ea4b;
    }
L_1022e7f2:;
E_1022e7f2:;
    *out_eax = eax;
    *out_edx = edx;
    t58 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = (XI_AT(-20) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)self));
    t61 = (*out_edx);
    ((struct o_1022e760_1 *)self)->f_64 = 2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t61;
    return t60;
L_1022e80e:;
E_1022e80e:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    t62 = ((struct o_1022e760_1 *)self)->f_0;
    t63 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t62 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)ecx);
    t64 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t64;
    return t63;
L_1022e81f:;
E_1022e81f:;
    *out_eax = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    *out_edx = in_edx;
    t65 = ((struct o_1022e760_1 *)self)->f_0;
    t66 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t65 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)ecx);
    t67 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t67;
    return t66;
L_1022e830:;
E_1022e830:;
    *out_ebx = ebx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8 = in_ebp;
        t30 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t30) == 0u)
    {
        goto L_1022e85c;
    }
    eax = t30;
E_1022e847:;
    t31 = arg_0x8;
    *out_eax = eax;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-28) MenuPanelsSubC_OnKeyDown_step_OnKeyDown(0u, (struct o_1022e710_1 *)self, 0x19u, t31, (*out_edi), (*out_esi), (*out_edi), (struct o_1022e710_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t33;
    return t32;
L_1022e85c:;
E_1022e85c:;
    t34 = (uint32_t)((struct o_1022e760_1 *)self)->f_6c + 1u;
    ((struct o_1022e760_1 *)self)->f_6c = t34;
    if (((int32_t)t34) < 15)
    {
        eax = t34;
        ecx = t34;
    }
    else
    {
        eax = t34;
        ecx = t34;
    E_1022e86a:;
        ((struct o_1022e760_1 *)self)->f_6c = 0u;
    }
E_1022e871:;
    if (((int32_t)((struct o_1022e760_1 *)self)->f_6c) < 3)
    {
        edx = ((struct o_1022e760_1 *)self)->f_6c;
        goto L_1022e8c8;
    }
    edx = ((struct o_1022e760_1 *)self)->f_6c;
E_1022e879:;
    t35 = (uint32_t)((int8_t)g_10386984[(int32_t)((uint32_t)edx)]);
    *out_eax = t35;
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = menu_miss00_fn_1022dad0(t35);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        goto L_1022e8a2;
    }
E_1022e88d:;
    t39 = arg_0x8;
    *out_eax = t39;
    *out_edx = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    t40 = ((struct o_1022e760_1 *)self)->f_0;
    t41 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t40 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)t39);
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t42;
    return t41;
L_1022e8a2:;
E_1022e8a2:;
    if (edx != 0xbu)
    {
        goto L_1022e8c8;
    }
E_1022e8a7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (mission_log_get_data(&pnx_callee_eax), pnx_callee_eax);
    }
    t44 = (*out_edx);
    if ((uint32_t)t43 >= 0x154u)
    {
        eax = t43;
        edx = t44;
        goto L_1022e8c8;
    }
E_1022e8b3:;
    t45 = arg_0x8;
    *out_eax = t45;
    *out_edx = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    t46 = ((struct o_1022e760_1 *)self)->f_0;
    t47 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t46 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)t45);
    t48 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t48;
    return t47;
L_1022e8c8:;
E_1022e8c8:;
    t49 = ((struct o_1022e760_1 *)self)->f_6c;
    *out_eax = (uintptr_t)((struct o_10098ad0_v643 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10098ad0_v643 *)(*out_eax));
        t50 = ((XI_AT(-24) MenuPanelsSubC_do_free_buffers(0u, (struct o_1022dd30_1 *)self, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (struct o_1022dd30_1 *)(*out_esi), t49, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_edx = t52;
    t53 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)t51, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t54 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t54;
    return t53;
L_1022e8df:;
E_1022e8df:;
    *out_ebx = ebx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8 = in_ebp;
        t9 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = (*out_ecx);
    if (((uint8_t)t9) == 0u)
    {
        ecx = t10;
        goto L_1022e90b;
    }
    eax = t9;
E_1022e8f6:;
    t11 = arg_0x8;
    *out_eax = eax;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = ((XI_AT(-28) MenuPanelsSubC_OnKeyDown_step_OnKeyDown(0u, (struct o_1022e710_1 *)self, 0x18u, t11, (*out_edi), (*out_esi), (*out_edi), (struct o_1022e710_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t13;
    return t12;
L_1022e90b:;
E_1022e90b:;
    t14 = (uint32_t)((struct o_1022e760_1 *)self)->f_6c - 1u;
    t15 = ((struct o_1022e760_1 *)self)->f_6c;
    ((struct o_1022e760_1 *)self)->f_6c = t14;
    if (((int32_t)((uint32_t)t15 - 1u)) >= 0)
    {
        eax = t14;
    }
    else
    {
        eax = t14;
    E_1022e914:;
        ((struct o_1022e760_1 *)self)->f_6c = 0xeu;
    }
E_1022e91b:;
    if (((int32_t)((struct o_1022e760_1 *)self)->f_6c) < 3)
    {
        edx = ((struct o_1022e760_1 *)self)->f_6c;
        goto L_1022e8c8;
    }
    edx = ((struct o_1022e760_1 *)self)->f_6c;
E_1022e923:;
    t16 = (uint32_t)((int8_t)g_10386984[(int32_t)((uint32_t)edx)]);
    *out_eax = t16;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = menu_miss00_fn_1022dad0(t16);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1022e94c;
    }
E_1022e937:;
    t20 = arg_0x8;
    *out_eax = t20;
    *out_edx = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    t21 = ((struct o_1022e760_1 *)self)->f_0;
    t22 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)t20);
    t23 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t23;
    return t22;
L_1022e94c:;
E_1022e94c:;
    if (edx != 0xbu)
    {
        goto L_1022e8c8;
    }
E_1022e955:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (mission_log_get_data(&pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if ((uint32_t)t24 >= 0x154u)
    {
        eax = t24;
        edx = t25;
        goto L_1022e8c8;
    }
E_1022e965:;
    t26 = arg_0x8;
    *out_eax = t26;
    *out_edx = (uintptr_t)((struct o_1022e760_1 *)self)->f_0;
    t27 = ((struct o_1022e760_1 *)self)->f_0;
    t28 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t27 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)t26);
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    return t28;
L_1022e97a:;
E_1022e97a:;
    if (((int16_t)ebp) < 9)
    {
        eax = (uint32_t)((int16_t)ebp);
        goto L_1022e995;
    }
    eax = (uint32_t)((int16_t)ebp);
E_1022e982:;
    if (((int32_t)eax) > 10)
    {
        goto L_1022e995;
    }
E_1022e987:;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t7;
    return t6;
L_1022e995:;
E_1022e995:;
    *out_eax = eax;
    {
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t8 = (XI_AT(-20) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t8;
L_1022e99c:;
E_1022e99c:;
    t68 = ((struct o_1022e760_1 *)self)->f_60_2;
    t69 = ((struct o_1022e760_1 *)self)->f_30;
    ((struct o_1022e760_1 *)self)->f_5c_1 = (uint8_t)(((struct o_1022e760_1 *)self)->f_5c_1 | 8u);
    arg_0x4 = t69;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)t68))) << 0);
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t68;
    t70 = ((XI_AT(-28) KaListBox_OnKeyDown(self, ebx, ebp, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t71 = (*out_ecx);
    if (((int32_t)edi) <= 0)
    {
        ecx = t71;
    }
    else
    {
        eax = t70;
        ecx = t71;
    E_1022e9bf:;
        if (((int32_t)edi) <= 2)
        {
            goto L_1022e9ce;
        }
    E_1022e9c4:;
        if (edi != 9u)
        {
            goto L_1022ea09;
        }
    E_1022e9c9:;
        ebx = 1u;
    L_1022e9ce:;
    E_1022e9ce:;
        t72 = ((struct o_1022e760_1 *)self)->f_30;
        *out_eax = eax;
        *out_edx = 0u;
        {
            pnx_callee_eax = (*out_eax);
            t73 = (MenuPanelsSubC_OnDrawPrimitive_shared_step((struct o_1022df70_0 *)self, t72, &pnx_callee_eax), pnx_callee_eax);
        }
        t74 = (*out_ecx);
        t75 = (*out_edx);
        if (t73 == 0xfffffffeu)
        {
            eax = t73;
            edx = t75;
            goto L_1022e9fc;
        }
        eax = t73;
        ecx = t74;
        edx = t75;
    E_1022e9de:;
        if (eax != 0xffffffffu)
        {
            goto L_1022ea09;
        }
    E_1022e9e3:;
        if (((uint16_t)arg_0x8) == ((uint16_t)edx))
        {
            loc_14 = ebp;
            goto L_1022e9ff;
        }
        loc_14 = ebp;
    E_1022e9ed:;
        ((XI_AT(-28) KaListBox_OnKeyDown(self, 1u, loc_14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t76 = (*out_ecx);
        ((struct o_1022e760_1 *)self)->f_60_2 = (uint16_t)2u;
        ecx = t76;
    }
L_1022ea09:;
E_1022ea09:;
    if (arg_0x4 == ((struct o_1022e760_1 *)self)->f_30)
    {
        eax = ((struct o_1022e760_1 *)self)->f_30;
        edx = arg_0x4;
    }
    else
    {
        eax = ((struct o_1022e760_1 *)self)->f_30;
        edx = arg_0x4;
    E_1022ea14:;
        *out_eax = eax;
        *out_edx = edx;
        t78 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
    }
E_1022ea19:;
    ((struct o_1022e760_1 *)self)->f_5c_1 = (uint8_t)(((struct o_1022e760_1 *)self)->f_5c_1 & 0xf7u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1022e9fc:;
E_1022e9fc:;
    loc_14 = ebp;
L_1022e9ff:;
E_1022e9ff:;
    ((struct o_1022e760_1 *)self)->f_60_2 = (uint16_t)((uint16_t)edx);
    ((XI_AT(-28) KaListBox_OnKeyDown(self, ebx, loc_14, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t77 = (*out_ecx);
    ecx = t77;
    goto L_1022ea09;
L_1022ea24:;
E_1022ea24:;
    if (((uint16_t)arg_0x4) != 6u)
    {
        edx = in_edx;
        goto L_1022ea4b;
    }
E_1022ea2c:;
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t80 = g_105781f8;
    t81 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t80 + 0x20u), 1u);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
L_1022ea3b:;
E_1022ea3b:;
    t83 = (uintptr_t)((struct o_1022e760_1 *)self)->f_8;
    *out_edx = edx;
    t84 = (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t83, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
L_1022ea4b:;
E_1022ea4b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) MenuPanelsSubC_OnKeyDown(((a0) == 0x1022e772u ? 1u : (a0) == 0x1022e775u ? 2u : (a0) == 0x1022e77cu ? 3u : (a0) == 0x1022e78au ? 4u : (a0) == 0x1022e793u ? 5u : (a0) == 0x1022e7adu ? 6u : (a0) == 0x1022e7c4u ? 7u : (a0) == 0x1022e7cbu ? 8u : (a0) == 0x1022e7d7u ? 9u : (a0) == 0x1022e7dau ? 10u : (a0) == 0x1022e7eau ? 11u : (a0) == 0x1022e7f2u ? 12u : (a0) == 0x1022e80eu ? 13u : (a0) == 0x1022e81fu ? 14u : (a0) == 0x1022e830u ? 15u : (a0) == 0x1022e847u ? 16u : (a0) == 0x1022e85cu ? 17u : (a0) == 0x1022e86au ? 18u : (a0) == 0x1022e871u ? 19u : (a0) == 0x1022e879u ? 20u : (a0) == 0x1022e88du ? 21u : (a0) == 0x1022e8a2u ? 22u : (a0) == 0x1022e8a7u ? 23u : (a0) == 0x1022e8b3u ? 24u : (a0) == 0x1022e8c8u ? 25u : (a0) == 0x1022e8dfu ? 26u : (a0) == 0x1022e8f6u ? 27u : (a0) == 0x1022e90bu ? 28u : (a0) == 0x1022e914u ? 29u : (a0) == 0x1022e91bu ? 30u : (a0) == 0x1022e923u ? 31u : (a0) == 0x1022e937u ? 32u : (a0) == 0x1022e94cu ? 33u : (a0) == 0x1022e955u ? 34u : (a0) == 0x1022e965u ? 35u : (a0) == 0x1022e97au ? 36u : (a0) == 0x1022e982u ? 37u : (a0) == 0x1022e987u ? 38u : (a0) == 0x1022e995u ? 39u : (a0) == 0x1022e99cu ? 40u : (a0) == 0x1022e9bfu ? 41u : (a0) == 0x1022e9c4u ? 42u : (a0) == 0x1022e9c9u ? 43u : (a0) == 0x1022e9ceu ? 44u : (a0) == 0x1022e9deu ? 45u : (a0) == 0x1022e9e3u ? 46u : (a0) == 0x1022e9edu ? 47u : (a0) == 0x1022e9fcu ? 48u : (a0) == 0x1022e9ffu ? 49u : (a0) == 0x1022ea09u ? 50u : (a0) == 0x1022ea14u ? 51u : (a0) == 0x1022ea19u ? 52u : (a0) == 0x1022ea24u ? 53u : (a0) == 0x1022ea2cu ? 54u : (a0) == 0x1022ea3bu ? 55u : (a0) == 0x1022ea4bu ? 56u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
