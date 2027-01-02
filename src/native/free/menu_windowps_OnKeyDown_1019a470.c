/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a470 */
#define XI_TYPED
#include "menu_windowps_OnKeyDown_1019a470.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsKeyboardConfigMenu_OnDrawCalc_1019a690.h"
#include "FsMiscConfigMenu_OnInitialUpdatePrimitive_1019a6c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_windowps_fn_1019a810_1019a810.h"

uintptr_t menu_windowps_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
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
    uint32_t t23;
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
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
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
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a483;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a48a;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a49a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a49d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4ac;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4b3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4c2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4c7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4cc;
        case 10:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4d2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4e2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4e4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a4eb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a500;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a507;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a50e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a510;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a517;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a52c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a533;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a53a;
        case 22:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a53c;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a543;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a54e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a560;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a567;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a56c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a583;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a586;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a596;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a59d;
        case 32:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5ad;
        case 33:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5b4;
        case 34:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5bf;
        case 35:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5c6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5cb;
        case 37:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5e2;
        case 38:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5ec;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5f2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5f9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a5fd;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a60f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a616;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a61e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a623;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a62b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a63e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a645;
        case 49:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a64a;
        case 50:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a655;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019a65b;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        ecx = self;
        edx = in_edx;
        ebx = ((struct o_1019a470_1 *)self)->f_34;
        goto L_1019a4c2;
    }
    ebx = ((struct o_1019a470_1 *)self)->f_34;
E_1019a483:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_1019a48a;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            ecx = self;
            edx = in_edx;
            goto L_1019a4c2;
        case 5:
            goto L_1019a4d2;
        case 2:
            goto L_1019a4e4;
        case 3:
            goto L_1019a510;
        case 0:
            goto L_1019a53c;
        case 1:
            goto L_1019a5ad;
        case 8:
            goto L_1019a5e2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019a48a:;
E_1019a48a:;
    if (((uint32_t)((int16_t)arg2)) == 0xfu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 0xfu;
        edx = in_edx;
        goto L_1019a533;
    }
E_1019a49a:;
    if (((uint32_t)((int16_t)arg2)) == 0x10u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 0x10u;
        edx = in_edx;
        goto L_1019a507;
    }
E_1019a49d:;
    t57 = *(uint32_t *)((unsigned char *)(((struct o_1019a470_1 *)self)->f_3c) - 8 + ((int32_t)((uint32_t)((int16_t)arg2))) * 8);
    *out_eax = ((struct o_1019a470_1 *)self)->f_3c;
    *out_ecx = t57;
    *out_edx = in_edx;
    t58 = ((struct o_1019a470_1 *)self)->f_3c;
    t59 = StringPageDestroyAll((void *)(*out_ecx), t57, (*out_edx), 0xbu, t57, &pnx_callee_eax, out_ecx, out_edx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1019a4ac:;
    if (eax != 0)
    {
    E_1019a4b3:;
        t62 = *(uint32_t *)((unsigned char *)(((struct o_1019a470_1 *)self)->f_3c) - 4 + ((int32_t)((uint32_t)((int16_t)arg2))) * 8);
        *out_eax = t62;
        *out_edx = ((struct o_1019a470_1 *)self)->f_3c;
        t63 = ((struct o_1019a470_1 *)self)->f_3c;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (menu_windowps_fn_1019a810(self, t62, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t65 = (*out_ecx);
        t66 = (*out_edx);
        eax = t64;
        ecx = t65;
        edx = t66;
    }
L_1019a4c2:;
E_1019a4c2:;
    if (ebx != ((struct o_1019a470_1 *)self)->f_34)
    {
    E_1019a4c7:;
        *out_eax = eax;
        *out_edx = edx;
        t73 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
    }
L_1019a4cc:;
E_1019a4cc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019a4d2:;
E_1019a4d2:;
    t53 = ((struct o_1019a470_1 *)self)->f_8;
    *out_edx = in_edx;
    t54 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t53, 1u, ((uint32_t)((int16_t)arg1)) - 1u, (*out_edx), &pnx_callee_eax, out_edx));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_1019a4e2:;
    goto L_1019a4c2;
L_1019a4e4:;
E_1019a4e4:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
    E_1019a4eb:;
        ((struct o_1019a470_v344 *)eax)->f_62 = (uint8_t)1u;
        t47 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_1019a470_1 *)self)->f_4c;
        t48 = ((struct o_1019a470_1 *)self)->f_8;
        *out_ebx = ebx;
        t49 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t48, in_af, in_cf, in_df, (uintptr_t)((struct o_1019a470_v344 *)eax), reg_ebp, (*out_ebx), (*out_edi), t47, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t47, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t50 = (*out_edx);
        eax = t49;
        edx = t50;
        edi = t48;
    E_1019a500:;
        *out_edi = edi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t51 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
    }
L_1019a507:;
E_1019a507:;
    *out_eax = eax;
    *out_edx = edx;
    t67 = ((XI_AT(-16) FsKeyboardConfigMenu_OnDrawCalc((struct o_1019a690_0 *)self, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_1019a50e:;
    goto L_1019a4c2;
L_1019a510:;
E_1019a510:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
    E_1019a517:;
        ((struct o_1019a470_v344 *)eax)->f_62 = (uint8_t)1u;
        t41 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1019a470_1 *)self)->f_4c;
        t42 = ((struct o_1019a470_1 *)self)->f_8;
        *out_ebx = ebx;
        t43 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t42, in_af, in_cf, in_df, t41, reg_ebp, (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t41, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
        edi = t42;
    E_1019a52c:;
        *out_edi = edi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t45 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
    }
L_1019a533:;
E_1019a533:;
    *out_eax = eax;
    *out_edx = edx;
    t70 = (XI_AT(-16) FsMiscConfigMenu_OnInitialUpdatePrimitive((struct o_1019a690_0 *)self, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_1019a53a:;
    goto L_1019a4c2;
L_1019a53c:;
E_1019a53c:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        goto L_1019a54e;
    }
    eax = ((struct o_1019a470_1 *)self)->f_8;
E_1019a543:;
    if (((struct o_1019a470_v344 *)eax)->f_62 == 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1019a470_v344 *)eax)->f_62;
        edx = in_edx;
        goto L_1019a4c2;
    }
L_1019a54e:;
E_1019a54e:;
    t24 = ((struct o_1019a470_t3 *)((struct o_1019a470_1 *)self)->f_3c)->a_8[(int32_t)((uint32_t)((struct o_1019a470_1 *)self)->f_40_4)].f_0;
    *out_eax = t24;
    *out_ecx = ((struct o_1019a470_1 *)self)->f_40_4;
    *out_edx = ((struct o_1019a470_1 *)self)->f_3c;
    t25 = ((struct o_1019a470_1 *)self)->f_40_4;
    t26 = ((struct o_1019a470_1 *)self)->f_3c;
    t27 = StringPageDestroyAll((void *)(*out_ecx), t24, (*out_edx), 0xbu, t24, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1019a560:;
    if (eax == 0)
    {
        goto L_1019a583;
    }
E_1019a567:;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = (*out_ecx);
    ecx = t30;
E_1019a56c:;
    t31 = ((struct o_1019a470_1 *)self)->f_40_4 + 1u;
    t32 = ((struct o_1019a470_1 *)self)->f_8;
    ((struct o_1019a470_1 *)self)->f_40_4 = t31;
    t33 = ((struct o_1012dbb0_v45 *)t32)->f_4c;
    ((struct o_1019a470_1 *)self)->f_4c = (uint16_t)((uint16_t)t33);
    eax = ((uint32_t)t31 & 0xffff0000u) | t33;
    edx = t32;
    goto L_1019a4c2;
L_1019a583:;
E_1019a583:;
    edi = ((struct o_1019a470_1 *)self)->f_8;
L_1019a586:;
E_1019a586:;
    t34 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_1019a470_1 *)self)->f_40_2 + 1u));
    *out_ebx = ebx;
    t35 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)edi, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t34, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_1019a596:;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_1019a59d:;
    t39 = ((struct o_1012dbb0_v45 *)((struct o_1019a470_1 *)self)->f_8)->f_4c;
    t40 = ((struct o_1019a470_1 *)self)->f_8;
    ((struct o_1019a470_1 *)self)->f_4c = (uint16_t)((uint16_t)t39);
    eax = ((uint32_t)eax & 0xffff0000u) | t39;
    edx = t40;
    goto L_1019a4c2;
L_1019a5ad:;
E_1019a5ad:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        edi = ((struct o_1019a470_1 *)self)->f_8;
        goto L_1019a5bf;
    }
    edi = ((struct o_1019a470_1 *)self)->f_8;
E_1019a5b4:;
    if (((struct o_1019a470_v344 *)edi)->f_62 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | ((struct o_1019a470_v344 *)edi)->f_62;
        ecx = self;
        edx = in_edx;
        goto L_1019a4c2;
    }
L_1019a5bf:;
E_1019a5bf:;
    if (((int32_t)((struct o_1019a470_1 *)self)->f_40_4) <= 0)
    {
        eax = ((struct o_1019a470_1 *)self)->f_40_4;
        ecx = self;
        edx = in_edx;
        goto L_1019a586;
    }
    eax = ((struct o_1019a470_1 *)self)->f_40_4;
E_1019a5c6:;
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t20 = (*out_ecx);
    ecx = t20;
E_1019a5cb:;
    t21 = ((struct o_1019a470_1 *)self)->f_40_4 - 1u;
    t22 = ((struct o_1019a470_1 *)self)->f_8;
    ((struct o_1019a470_1 *)self)->f_40_4 = t21;
    t23 = ((struct o_1012dbb0_v45 *)t22)->f_4c;
    ((struct o_1019a470_1 *)self)->f_4c = (uint16_t)((uint16_t)t23);
    eax = ((uint32_t)t21 & 0xffff0000u) | t23;
    edx = t22;
    goto L_1019a4c2;
L_1019a5e2:;
E_1019a5e2:;
    if (((uint16_t)arg2) == 0xfu)
    {
        goto L_1019a64a;
    }
E_1019a5ec:;
    if (((uint16_t)arg2) == 0x10u)
    {
        goto L_1019a64a;
    }
E_1019a5f2:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
    }
    else
    {
        eax = ((struct o_1019a470_1 *)self)->f_8;
    E_1019a5f9:;
        ((struct o_1019a470_v344 *)eax)->f_62 = (uint8_t)1u;
    }
E_1019a5fd:;
    t2 = *(uint32_t *)((unsigned char *)(((struct o_1019a470_1 *)self)->f_3c) - 8 + ((int32_t)((uint32_t)((int16_t)arg2))) * 8);
    *out_eax = eax;
    *out_ecx = ((struct o_1019a470_1 *)self)->f_3c;
    *out_edx = t2;
    t3 = ((struct o_1019a470_1 *)self)->f_3c;
    t4 = StringPageDestroyAll((void *)(*out_ecx), t2, (*out_edx), 0xbu, t2, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1019a60f:;
    if (eax == 0)
    {
    E_1019a62b:;
        t11 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((struct o_1019a470_1 *)self)->f_40_2 + 1u));
        t12 = ((struct o_1019a470_1 *)self)->f_8;
        *out_ebx = ebx;
        t13 = (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t12, in_af, in_cf, in_df, t11, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t11, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        edi = t12;
    E_1019a63e:;
        *out_edi = edi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)edi, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_1019a645:;
    }
    else
    {
    E_1019a616:;
        if (((struct o_1019a470_1 *)self)->f_40_4 == ((uint32_t)((int16_t)arg2)) - 1u)
        {
            eax = ((struct o_1019a470_1 *)self)->f_40_4;
        }
        else
        {
            eax = ((struct o_1019a470_1 *)self)->f_40_4;
        E_1019a61e:;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    E_1019a623:;
        t10 = ((uint32_t)((int16_t)arg2)) - 1u;
        ((struct o_1019a470_1 *)self)->f_40_4 = t10;
    }
    goto L_1019a4c2;
L_1019a64a:;
E_1019a64a:;
    if (((struct o_1019a470_1 *)self)->f_8 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = arg2;
        goto L_1019a4cc;
    }
    ecx = ((struct o_1019a470_1 *)self)->f_8;
E_1019a655:;
    t18 = (XI_AT(-20) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)ecx, arg2, in_af, in_cf, in_df, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebp, (*out_ebx), (*out_edi), arg2, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1019a65b:;
    ((struct o_1012dbb0_v45 *)((struct o_1019a470_1 *)self)->f_8)->f_62 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a20) menu_windowps_OnKeyDown(((a0) == 0x1019a483u ? 1u : (a0) == 0x1019a48au ? 2u : (a0) == 0x1019a49au ? 3u : (a0) == 0x1019a49du ? 4u : (a0) == 0x1019a4acu ? 5u : (a0) == 0x1019a4b3u ? 6u : (a0) == 0x1019a4c2u ? 7u : (a0) == 0x1019a4c7u ? 8u : (a0) == 0x1019a4ccu ? 9u : (a0) == 0x1019a4d2u ? 10u : (a0) == 0x1019a4e2u ? 11u : (a0) == 0x1019a4e4u ? 12u : (a0) == 0x1019a4ebu ? 13u : (a0) == 0x1019a500u ? 14u : (a0) == 0x1019a507u ? 15u : (a0) == 0x1019a50eu ? 16u : (a0) == 0x1019a510u ? 17u : (a0) == 0x1019a517u ? 18u : (a0) == 0x1019a52cu ? 19u : (a0) == 0x1019a533u ? 20u : (a0) == 0x1019a53au ? 21u : (a0) == 0x1019a53cu ? 22u : (a0) == 0x1019a543u ? 23u : (a0) == 0x1019a54eu ? 24u : (a0) == 0x1019a560u ? 25u : (a0) == 0x1019a567u ? 26u : (a0) == 0x1019a56cu ? 27u : (a0) == 0x1019a583u ? 28u : (a0) == 0x1019a586u ? 29u : (a0) == 0x1019a596u ? 30u : (a0) == 0x1019a59du ? 31u : (a0) == 0x1019a5adu ? 32u : (a0) == 0x1019a5b4u ? 33u : (a0) == 0x1019a5bfu ? 34u : (a0) == 0x1019a5c6u ? 35u : (a0) == 0x1019a5cbu ? 36u : (a0) == 0x1019a5e2u ? 37u : (a0) == 0x1019a5ecu ? 38u : (a0) == 0x1019a5f2u ? 39u : (a0) == 0x1019a5f9u ? 40u : (a0) == 0x1019a5fdu ? 41u : (a0) == 0x1019a60fu ? 42u : (a0) == 0x1019a616u ? 43u : (a0) == 0x1019a61eu ? 44u : (a0) == 0x1019a623u ? 45u : (a0) == 0x1019a62bu ? 46u : (a0) == 0x1019a63eu ? 47u : (a0) == 0x1019a645u ? 48u : (a0) == 0x1019a64au ? 49u : (a0) == 0x1019a655u ? 50u : (a0) == 0x1019a65bu ? 51u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
