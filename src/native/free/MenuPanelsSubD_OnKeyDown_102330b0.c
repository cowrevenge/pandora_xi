/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102330b0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnKeyDown_102330b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "MenuPanelsSubD_OnKeyDown_inner_step_10233060.h"
#include "MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac_10231ac0.h"
#include "MenuPanelsSubD_do_SetCursor_10232b80.h"
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"

uintptr_t MenuPanelsSubD_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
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
    struct o_100013c0_v172 *t24;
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
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_100013c0_v172 *t42;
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
    struct o_100013c0_v172 *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_100013c0_v172 *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10232e40;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232e50;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232e67;
        case 4:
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
            goto E_10232e6e;
        case 5:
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
            goto E_10232e7a;
        case 6:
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
            goto E_10232e7d;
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
            goto E_10232e88;
        case 8:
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
            goto E_10232ea3;
        case 9:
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
            goto E_10232eb3;
        case 10:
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
            goto E_10232ec3;
        case 11:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232eef;
        case 12:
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
            goto E_10232f06;
        case 13:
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
            goto E_10232f1a;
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
            goto E_10232f28;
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
            goto E_10232f2f;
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
            goto E_10232f37;
        case 17:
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
            goto E_10232f44;
        case 18:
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
            goto E_10232f58;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232f6e;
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
            goto E_10232f85;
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
            goto E_10232f99;
        case 22:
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
            goto E_10232fa2;
        case 23:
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
            goto E_10232fa9;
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
            goto E_10232fb1;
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
            goto E_10232fbe;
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
            goto E_10232fd2;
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
            goto E_10232fe8;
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
            goto E_10232ff0;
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
            goto E_10232ff5;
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
            goto E_10233002;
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
            goto E_10233009;
        case 32:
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
            goto E_10233018;
        case 33:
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
            goto E_10233022;
        case 34:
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
            goto E_10233027;
        case 35:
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
            goto E_1023303c;
        case 36:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102330b8;
        case 37:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102330bf;
        case 38:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102330d4;
        case 39:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102330e9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102330fe;
        default:
            break;
    }
    if ((uint32_t)((struct o_102330b0_1 *)self)->a_68[0] > 6u)
    {
        eax = ((struct o_102330b0_1 *)self)->a_68[0];
        goto L_102330fe;
    }
    eax = ((struct o_102330b0_1 *)self)->a_68[0];
E_102330b8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_102330bf;
        case 2:
            ;
        case 3:
            ;
        case 4:
            goto L_102330d4;
        case 5:
            ;
        case 6:
            goto L_102330e9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10232e40:;
E_10232e40:;
    if (((struct o_102330b0_1 *)self)->f_64 != 0)
    {
        goto L_10233018;
    }
E_10232e50:;
    if ((((uint32_t)((int16_t)arg_0x4)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 3u;
        ebx = arg_0x8;
        edi = arg_0x4;
        goto L_10233009;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 3u;
    ebx = arg_0x8;
    edi = arg_0x4;
E_10232e67:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_10232e6e;
        case 3:
            goto L_10232ec3;
        case 0:
            goto L_10232eef;
        case 1:
            goto L_10232f6e;
        case 6:
            goto L_10232fe8;
        case 4:
            ;
        case 5:
            goto L_10233009;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10232e6e:;
E_10232e6e:;
    if (((uint32_t)((int16_t)arg_0x8)) == 9u)
    {
        eax = ((uint32_t)((int16_t)arg_0x8)) - 9u;
        ecx = arg_0x8;
        goto L_10232eb3;
    }
    eax = ((uint32_t)((int16_t)arg_0x8)) - 9u;
    ecx = arg_0x8;
E_10232e7a:;
    if (eax == 1u)
    {
        goto L_10232ea3;
    }
E_10232e7d:;
    if (((struct o_102330b0_1 *)self)->f_40 == 0)
    {
        eax = ((struct o_102330b0_1 *)self)->f_40;
        goto L_1023303c;
    }
    eax = ((struct o_102330b0_1 *)self)->f_40;
E_10232e88:;
    *out_eax = eax;
    *out_edx = edx;
    t58 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = (XI_AT(-16) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)self));
    t61 = (*out_edx);
    ((struct o_102330b0_1 *)self)->f_64 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t61;
    return t60;
L_10232ea3:;
E_10232ea3:;
    *out_eax = (uintptr_t)((struct o_102330b0_1 *)self)->f_0;
    *out_edx = edx;
    t62 = ((struct o_102330b0_1 *)self)->f_0;
    t63 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t62 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)ecx);
    t64 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t64;
    return t63;
L_10232eb3:;
E_10232eb3:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_102330b0_1 *)self)->f_0;
    t65 = ((struct o_102330b0_1 *)self)->f_0;
    t66 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t65 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)ecx);
    t67 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t67;
    return t66;
L_10232ec3:;
E_10232ec3:;
    t51 = (uintptr_t)((struct o_102330b0_1 *)self)->f_8;
    *out_edx = edx;
    t52 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t51, 0u, t51, (*out_edx), &pnx_callee_eax, out_edx));
    t53 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t54 = ((XI_AT(-16) KaListBox_EnableDraw((struct o_10221c30_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), t53, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), (*out_eax), out_ecx, out_edx);
    t57 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t57;
    return t56;
L_10232eef:;
E_10232eef:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t33 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        edx = t34;
        goto L_10232f1a;
    }
    eax = t33;
    edx = t34;
E_10232f06:;
    t35 = arg_0x8;
    *out_eax = eax;
    *out_edx = edx;
    t36 = ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x19u, t35, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return t36;
L_10232f1a:;
E_10232f1a:;
    t38 = (uint32_t)((struct o_102330b0_1 *)self)->a_68[1] + 1u;
    ((struct o_102330b0_1 *)self)->a_68[1] = t38;
    if (((int32_t)t38) < 11)
    {
        ecx = t38;
    }
    else
    {
        ecx = t38;
    E_10232f28:;
        ((struct o_102330b0_1 *)self)->a_68[1] = 0u;
    }
E_10232f2f:;
    if (((int32_t)((struct o_102330b0_1 *)self)->a_68[1]) < 5)
    {
        eax = ((struct o_102330b0_1 *)self)->a_68[1];
        goto L_10232f58;
    }
    eax = ((struct o_102330b0_1 *)self)->a_68[1];
E_10232f37:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = MenuPanelsSubD_OnKeyDown_inner_step(eax);
    t40 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        eax = t39;
        edx = t40;
        goto L_10232f58;
    }
E_10232f44:;
    t41 = arg_0x8;
    *out_eax = t41;
    *out_edx = (uintptr_t)((struct o_102330b0_1 *)self)->f_0;
    t42 = ((struct o_102330b0_1 *)self)->f_0;
    t43 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t42 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)t41);
    t44 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t44;
    return t43;
L_10232f58:;
E_10232f58:;
    t45 = ((struct o_102330b0_1 *)self)->a_68[1];
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = ((XI_AT(-20) MenuPanelsSubD_do_free_buffers_a(0u, (struct o_102307f0_1 *)self, t45, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_102307f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t47, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t50;
    return t49;
L_10232f6e:;
E_10232f6e:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t13 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        ecx = t14;
        edx = t15;
        goto L_10232f99;
    }
    eax = t13;
E_10232f85:;
    t16 = arg_0x8;
    *out_eax = eax;
    *out_edx = t16;
    t17 = ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x18u, t16, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_10232f99:;
E_10232f99:;
    t19 = (uint32_t)((struct o_102330b0_1 *)self)->a_68[1] - 1u;
    t20 = ((struct o_102330b0_1 *)self)->a_68[1];
    ((struct o_102330b0_1 *)self)->a_68[1] = t19;
    if (((int32_t)((uint32_t)t20 - 1u)) < 0)
    {
    E_10232fa2:;
        ((struct o_102330b0_1 *)self)->a_68[1] = 0xau;
    }
E_10232fa9:;
    if (((int32_t)((struct o_102330b0_1 *)self)->a_68[1]) < 5)
    {
        eax = ((struct o_102330b0_1 *)self)->a_68[1];
        goto L_10232fd2;
    }
    eax = ((struct o_102330b0_1 *)self)->a_68[1];
E_10232fb1:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = MenuPanelsSubD_OnKeyDown_inner_step(eax);
    t22 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        goto L_10232fd2;
    }
    edx = t22;
E_10232fbe:;
    t23 = arg_0x8;
    *out_eax = (uintptr_t)((struct o_102330b0_1 *)self)->f_0;
    *out_edx = edx;
    t24 = ((struct o_102330b0_1 *)self)->f_0;
    t25 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t24 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)t23);
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return t25;
L_10232fd2:;
E_10232fd2:;
    t27 = ((struct o_102330b0_1 *)self)->a_68[1];
    *out_eax = eax;
    *out_edx = t27;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-20) MenuPanelsSubD_do_free_buffers_a(0u, (struct o_102307f0_1 *)self, t27, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_102307f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)t29, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t32 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_10232fe8:;
E_10232fe8:;
    if (((int16_t)ebx) < 9)
    {
        eax = (uint32_t)((int16_t)ebx);
        goto L_10233002;
    }
    eax = (uint32_t)((int16_t)ebx);
E_10232ff0:;
    if (((int32_t)eax) > 10)
    {
        goto L_10233002;
    }
E_10232ff5:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_10233002:;
E_10233002:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t11 = (XI_AT(-16) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_10233009:;
E_10233009:;
    *out_eax = eax;
    *out_edx = edx;
    t68 = ((XI_AT(-24) KaListBox_OnKeyDown(self, edi, ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t69 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t69;
    return t68;
L_10233018:;
E_10233018:;
    if (((int16_t)((uint16_t)arg_0x4)) < 5)
    {
        eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    }
    else
    {
        eax = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    E_10233022:;
        if (((int32_t)eax) <= 6)
        {
        E_10233027:;
            *out_eax = eax;
            *out_edx = edx;
            t70 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
            t71 = (*out_edx);
            t72 = (XI_AT(-16) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, t71, (*out_esi), (*out_esi), out_edx, &pnx_callee_esi, (*out_eax)));
            t73 = (*out_edx);
            ((struct o_102330b0_1 *)self)->f_64 = 0u;
            eax = t72;
            edx = t73;
        }
    }
L_1023303c:;
E_1023303c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102330bf:;
E_102330bf:;
    t6 = arg_0x8;
    t7 = arg_0x4;
    arg_0x8 = t6;
    arg_0x4 = t7;
    edx = t7;
    goto L_10232e40;
L_102330d4:;
E_102330d4:;
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x8 = t4;
    arg_0x4 = t5;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    {
        pnx_callee_eax = t4;
        return ((XI_AT(0) MenuPanelsSubD_do_SetCursor(0u, self, arg_0x4, in_df, reg_ebp, (*out_ebx), (*out_edi), t5, (*out_esi), (*out_ebx), (*out_esi), arg_0x8, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_102330e9:;
E_102330e9:;
    t2 = arg_0x8;
    t3 = arg_0x4;
    arg_0x8 = t2;
    arg_0x4 = t3;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    {
        pnx_callee_eax = t2;
        return ((XI_AT(0) MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, self, arg_0x4, arg_0x8, (*out_ebx), (*out_edi), t3, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_102330fe:;
E_102330fe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) MenuPanelsSubD_OnKeyDown(((a0) == 0x10232e40u ? 1u : (a0) == 0x10232e50u ? 2u : (a0) == 0x10232e67u ? 3u : (a0) == 0x10232e6eu ? 4u : (a0) == 0x10232e7au ? 5u : (a0) == 0x10232e7du ? 6u : (a0) == 0x10232e88u ? 7u : (a0) == 0x10232ea3u ? 8u : (a0) == 0x10232eb3u ? 9u : (a0) == 0x10232ec3u ? 10u : (a0) == 0x10232eefu ? 11u : (a0) == 0x10232f06u ? 12u : (a0) == 0x10232f1au ? 13u : (a0) == 0x10232f28u ? 14u : (a0) == 0x10232f2fu ? 15u : (a0) == 0x10232f37u ? 16u : (a0) == 0x10232f44u ? 17u : (a0) == 0x10232f58u ? 18u : (a0) == 0x10232f6eu ? 19u : (a0) == 0x10232f85u ? 20u : (a0) == 0x10232f99u ? 21u : (a0) == 0x10232fa2u ? 22u : (a0) == 0x10232fa9u ? 23u : (a0) == 0x10232fb1u ? 24u : (a0) == 0x10232fbeu ? 25u : (a0) == 0x10232fd2u ? 26u : (a0) == 0x10232fe8u ? 27u : (a0) == 0x10232ff0u ? 28u : (a0) == 0x10232ff5u ? 29u : (a0) == 0x10233002u ? 30u : (a0) == 0x10233009u ? 31u : (a0) == 0x10233018u ? 32u : (a0) == 0x10233022u ? 33u : (a0) == 0x10233027u ? 34u : (a0) == 0x1023303cu ? 35u : (a0) == 0x102330b8u ? 36u : (a0) == 0x102330bfu ? 37u : (a0) == 0x102330d4u ? 38u : (a0) == 0x102330e9u ? 39u : (a0) == 0x102330feu ? 40u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
