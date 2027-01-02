/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5490 */
#define XI_TYPED
#include "YkWndClinkName_OnKeyDown_101e5490.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "YkWndClinkName_DisableEdit_101e5130.h"
#include "YkWndClinkName_start_text_input_101e50a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "linkshell_name_buffer_set_101c8f60.h"

uintptr_t YkWndClinkName_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_10004f10_18 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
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
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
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
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    struct o_10002760_0 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e549c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54b0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54bd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54c3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54d6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54dc;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54ef;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e54f5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5504;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e550a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5514;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5518;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5527;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e556b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5570;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5582;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5586;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5595;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e55a4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e55ab;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e55b5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e55c0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e55ed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e561d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5634;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e564f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5658;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e565e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5663;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e56a8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e56f7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5706;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5715;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e5724;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101e572d;
        default:
            break;
    }
    if (((struct o_101e5490_1 *)self)->f_14 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_101e5490_1 *)self)->f_14;
    E_101e549c:;
        t1 = (uintptr_t)((struct o_101e5490_1 *)self)->f_8;
        *out_edx = in_edx;
        t2 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t1, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        *out_edi = t1;
        *out_edx = t3;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)t1, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)(*out_ebp), (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
E_101e54b0:;
    if (((struct o_101e5490_1 *)self)->f_14 != 1u)
    {
        eax = ((struct o_101e5490_1 *)self)->f_14;
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg_0x4);
        goto L_101e5504;
    }
    eax = ((struct o_101e5490_1 *)self)->f_14;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg_0x4);
E_101e54bd:;
    if (((uint16_t)ecx) != 4u)
    {
        goto L_101e54d6;
    }
E_101e54c3:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t7;
    return t6;
L_101e54d6:;
E_101e54d6:;
    if (((uint16_t)ecx) != 3u)
    {
        goto L_101e54ef;
    }
E_101e54dc:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t8 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t9;
    return t8;
L_101e54ef:;
E_101e54ef:;
    if (((uint16_t)ecx) != 0x11u)
    {
        goto L_101e5504;
    }
E_101e54f5:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((XI_AT(-20) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)self, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return t10;
L_101e5504:;
E_101e5504:;
    if (((uint16_t)ecx) == 5u)
    {
        goto L_101e556b;
    }
E_101e550a:;
    if (((uint16_t)ecx) != 6u)
    {
        goto L_101e572d;
    }
E_101e5514:;
    if (eax == 0)
    {
        goto L_101e5527;
    }
E_101e5518:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((XI_AT(-20) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)self, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t13;
    return t12;
L_101e5527:;
E_101e5527:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f434), (*out_esi), out_edx));
    t15 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f3bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = ((struct o_10140400_v598 *)g_10663520)->f_8;
    arg_0x8 = 0u;
    arg_0x4 = t17;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t17;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t17, out_edx);
L_101e556b:;
E_101e556b:;
    if (eax != 1u)
    {
        goto L_101e5582;
    }
E_101e5570:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t18 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t19;
    return t18;
L_101e5582:;
E_101e5582:;
    if (eax == 0)
    {
        goto L_101e5595;
    }
E_101e5586:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = ((XI_AT(-20) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)self, 1u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t21;
    return t20;
L_101e5595:;
E_101e5595:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
        goto L_101e572d;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
E_101e55a4:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_101e55ab;
        case 5:
            goto L_101e56a8;
        case 0:
            goto L_101e56f7;
        case 1:
            goto L_101e5706;
        case 2:
            goto L_101e5715;
        case 3:
            goto L_101e5724;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e55ab:;
E_101e55ab:;
    if (((struct o_101e5490_1 *)self)->f_34 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e5490_1 *)self)->f_34;
        goto L_101e55c0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e5490_1 *)self)->f_34;
E_101e55b5:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t40;
    return t39;
L_101e55c0:;
E_101e55c0:;
    *out_eax = eax;
    *out_edx = edx;
    t41 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0, 0, 0u, (*out_eax), out_edx);
    t42 = (*out_edx);
    t43 = g_10663520;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)((((uint8_t)t41) != 0u) + 1u)))) << 0);
    *out_edx = t42;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)t43, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 == 0)
    {
        eax = t44;
        edx = t46;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((((uint8_t)t41) != 0u) + 1u));
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((((uint8_t)t41) != 0u) + 1u));
        edi = t44;
    E_101e55ed:;
        t47 = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e5490_1 *)self)->f_32;
        t48 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101e5490_1 *)self)->f_31;
        t49 = ((uint32_t)edx & 0xffffff00u) | ((struct o_101e5490_1 *)self)->f_30;
        *out_eax = t47;
        t50 = linkshell_name_buffer_set(self + 0x34u, in_df);
        t51 = (*out_ecx);
        t52 = ((uint32_t)t50 & 0xffffff00u) | ((struct o_1000de20_2 *)edi)->f_0;
        t53 = ((uint32_t)t51 & 0xffffff00u) | ((struct o_1000de20_2 *)edi)->f_1;
        t54 = arg_0x4;
        *out_eax = t52;
        *out_ecx = t53;
        *out_edx = t54;
        t55 = gcGroupComlinkActiveSet((*out_ecx), 1u, (struct o_100e95e0_2 *)t50, t49, t48, t47, t54, t53, t52, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        if (((uint8_t)t55) == 0u)
        {
            eax = t55;
            ecx = t56;
            edx = t57;
        E_101e565e:;
            *out_eax = eax;
            *out_edx = edx;
            t63 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t64 = (*out_edx);
            eax = t63;
            edx = t64;
        }
        else
        {
            edx = t57;
        E_101e561d:;
            t58 = ((struct o_1000de20_2 *)edi)->f_1;
            *out_eax = ((struct o_1000de20_2 *)edi)->f_0;
            *out_edx = edx;
            t59 = ((struct o_1000de20_2 *)edi)->f_0;
            t60 = ((struct o_10002760_0 *)item_container_is_accessible(t58, t59));
            t61 = (*out_edx);
            if (t60 == 0)
            {
                edx = t61;
            }
            else
            {
                eax = (uintptr_t)t60;
                edx = t61;
            E_101e5634:;
                t62 = *((uintptr_t *)eax);
                *((uint8_t *)&g_10663510.p_4) = (uint8_t)((uint8_t)ebx);
                *(&g_10663510.f_8) = t62;
                *((uint8_t *)&g_10663510.p_c) = (uint8_t)1u;
                *((uint8_t *)&g_10663510.p_d) = (uint8_t)0x3cu;
            }
        E_101e564f:;
            if (g_10663520 == 0)
            {
                eax = g_10663520;
            }
            else
            {
                eax = g_10663520;
            E_101e5658:;
                ((struct o_101e5490_v478 *)eax)->f_65 = (uint8_t)(((struct o_101e5490_v478 *)eax)->f_65 | 1u);
            }
        }
    }
E_101e5663:;
    *out_eax = eax;
    *out_edx = edx;
    t65 = (XI_AT(-24) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f434), (*out_esi), out_edx));
    t66 = (*out_edx);
    *out_ebx = ebx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f3bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t67 = ((struct o_10140400_v598 *)g_10663520)->f_8;
    t68 = g_10663520;
    arg_0x8 = 0u;
    arg_0x4 = t67;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t68;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t68, out_edx);
L_101e56a8:;
E_101e56a8:;
    *out_eax = eax;
    *out_edx = edx;
    t31 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f434), (*out_esi), out_edx));
    t32 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f3bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = ((struct o_10140400_v598 *)g_10663520)->f_8;
    t35 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t34, 0u, t34, out_edx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = ((XI_AT(-28) YkWndClinkItem_OpenClinkItem(g_10663520, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t38 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t38;
    return t37;
L_101e56f7:;
E_101e56f7:;
    t29 = (XI_AT(-20) YkWndClinkName_start_text_input((struct o_101e50a0_0 *)self, 1u, eax, (*out_edi), edx, (*out_esi), out_edx));
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t30;
    return t29;
L_101e5706:;
E_101e5706:;
    t27 = (XI_AT(-20) YkWndClinkName_start_text_input((struct o_101e50a0_0 *)self, 2u, eax, (*out_edi), edx, (*out_esi), out_edx));
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t28;
    return t27;
L_101e5715:;
E_101e5715:;
    t25 = (XI_AT(-20) YkWndClinkName_start_text_input((struct o_101e50a0_0 *)self, 3u, eax, (*out_edi), edx, (*out_esi), out_edx));
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t26;
    return t25;
L_101e5724:;
E_101e5724:;
    t23 = (XI_AT(-20) YkWndClinkName_start_text_input((struct o_101e50a0_0 *)self, 4u, eax, (*out_edi), edx, (*out_esi), out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_101e572d:;
E_101e572d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a18) YkWndClinkName_OnKeyDown(((a0) == 0x101e549cu ? 1u : (a0) == 0x101e54b0u ? 2u : (a0) == 0x101e54bdu ? 3u : (a0) == 0x101e54c3u ? 4u : (a0) == 0x101e54d6u ? 5u : (a0) == 0x101e54dcu ? 6u : (a0) == 0x101e54efu ? 7u : (a0) == 0x101e54f5u ? 8u : (a0) == 0x101e5504u ? 9u : (a0) == 0x101e550au ? 10u : (a0) == 0x101e5514u ? 11u : (a0) == 0x101e5518u ? 12u : (a0) == 0x101e5527u ? 13u : (a0) == 0x101e556bu ? 14u : (a0) == 0x101e5570u ? 15u : (a0) == 0x101e5582u ? 16u : (a0) == 0x101e5586u ? 17u : (a0) == 0x101e5595u ? 18u : (a0) == 0x101e55a4u ? 19u : (a0) == 0x101e55abu ? 20u : (a0) == 0x101e55b5u ? 21u : (a0) == 0x101e55c0u ? 22u : (a0) == 0x101e55edu ? 23u : (a0) == 0x101e561du ? 24u : (a0) == 0x101e5634u ? 25u : (a0) == 0x101e564fu ? 26u : (a0) == 0x101e5658u ? 27u : (a0) == 0x101e565eu ? 28u : (a0) == 0x101e5663u ? 29u : (a0) == 0x101e56a8u ? 30u : (a0) == 0x101e56f7u ? 31u : (a0) == 0x101e5706u ? 32u : (a0) == 0x101e5715u ? 33u : (a0) == 0x101e5724u ? 34u : (a0) == 0x101e572du ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_10004f10_18 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
