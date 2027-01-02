/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232b80 */
#define XI_TYPED
#include "MenuPanelsSubD_do_SetCursor_10232b80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"
#include "MenuPanelsSubD_do_DisableDrawScroll_10232b40.h"
#include "MenuPanelsSubD_do_SetCursor_inner_step_102304e0.h"
#include "MenuPanelsSubD_do_SetCursor_inner_step_a_102304b0.h"
#include "MenuPanelsSubD_do_SetCursor_inner_step_b_10230490.h"
#include "MenuPanelsSubD_do_SetCursor_inner_step_c_10230450.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#include "get_do_GetItemDataMenber_wrapper_a_10231080.h"

void MenuPanelsSubD_do_SetCursor(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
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
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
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
            goto E_10232b9c;
        case 2:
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
            goto E_10232bab;
        case 3:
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
            goto E_10232bb9;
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
            goto E_10232bc3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232bcd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232bd6;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232be4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232bf1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232bfc;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c0a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c15;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c1b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c2b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c35;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c3f;
        case 16:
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
            goto E_10232c52;
        case 17:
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
            goto E_10232c5b;
        case 18:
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
            goto E_10232c6c;
        case 19:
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
            goto E_10232c7f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232c88;
        case 21:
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
            goto E_10232ca1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232cc0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232cf7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d00;
        case 25:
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
            goto E_10232d17;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d2e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d42;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d45;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d4d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d57;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d67;
        case 32:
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
            goto E_10232d79;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232d90;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232da4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232dab;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232db1;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232dbd;
        case 38:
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
            goto E_10232dcf;
        case 39:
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
            goto E_10232dd6;
        case 40:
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
            goto E_10232dde;
        case 41:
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
            goto E_10232de3;
        case 42:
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
            goto E_10232df0;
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
            goto E_10232df7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10232e00;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0x1bu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        ebx = arg_0x8;
        goto L_10232df7;
    }
    ebx = arg_0x8;
E_10232b9c:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            ecx = 0u;
            goto L_10232d17;
        case 1:
            ecx = 1u;
            goto L_10232d79;
        case 2:
            goto L_10232bab;
        case 3:
            goto L_10232c7f;
        case 6:
            goto L_10232dcf;
        case 27:
            goto L_10232e00;
        case 4:
            ;
        case 5:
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
        case 19:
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
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_10232df7;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10232bab:;
E_10232bab:;
    if (((uint32_t)((int16_t)((uint16_t)arg_0x8))) == 9u)
    {
        edx = in_edx;
        goto L_10232da4;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) - 9u;
E_10232bb9:;
    if (eax == 1u)
    {
        eax = ((struct o_10232b80_1 *)self)->f_64;
        edx = in_edx;
        goto L_10232d45;
    }
    eax = ((struct o_10232b80_1 *)self)->f_64;
E_10232bc3:;
    if (eax != 0)
    {
        goto L_10232c52;
    }
E_10232bcd:;
    if (((int32_t)((struct o_10232b80_1 *)self)->f_40) <= 0)
    {
        goto L_10232e00;
    }
E_10232bd6:;
    t24 = ((struct o_10232b80_1 *)self)->f_30;
    if (((struct o_10232b80_1 *)self)->a_68[0] != 2u)
    {
        eax = ((struct o_10232b80_1 *)self)->a_68[0];
        edx = t24;
        loc_10 = t24;
        goto L_10232c0a;
    }
    eax = ((struct o_10232b80_1 *)self)->a_68[0];
    edx = t24;
    loc_10 = t24;
E_10232be4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_1022a7d0_0 *)self, loc_10, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((int32_t)t25) <= 0)
    {
        goto L_10232e00;
    }
    eax = t25;
    edx = t26;
E_10232bf1:;
    if ((uint32_t)eax >= 0xf200u)
    {
        goto L_10232e00;
    }
E_10232bfc:;
    ((XI_AT(-20) MenuPanelsSubD_do_DisableDrawScroll((struct o_10232b40_0 *)self, eax, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232c0a:;
E_10232c0a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((struct o_1022a7d0_0 *)self, loc_10, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    if (((uint16_t)t27) < 0xf200u)
    {
        eax = t27;
        edx = t28;
        goto L_10232c2b;
    }
    eax = t27;
    edx = t28;
E_10232c15:;
    if (((uint16_t)eax) >= 0xffffu)
    {
        goto L_10232c2b;
    }
E_10232c1b:;
    MenuPanelsSubD_do_SetCursor_inner_step_c((struct o_10230450_0 *)(self + 0x70u), eax, edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232c2b:;
E_10232c2b:;
    if (((uint16_t)eax) < 0xe000u)
    {
        goto L_10232e00;
    }
E_10232c35:;
    if (((uint16_t)eax) >= 0xf000u)
    {
        goto L_10232e00;
    }
E_10232c3f:;
    ((XI_AT(-20) MenuPanelsSubD_do_DisableDrawScroll((struct o_10232b40_0 *)self, (uint16_t)eax, (uint16_t)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232c52:;
E_10232c52:;
    if (eax != 1u)
    {
        goto L_10232e00;
    }
E_10232c5b:;
    if (((struct o_10232b80_1 *)self)->f_8c >= 0xf200u)
    {
        goto L_10232e00;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10232b80_1 *)self)->f_8c;
E_10232c6c:;
    ((XI_AT(-20) MenuPanelsSubD_do_roe_get_timed_record_id_a(0u, (struct o_10232770_1 *)self, (uint16_t)eax, (uint16_t)eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232c7f:;
E_10232c7f:;
    if (((struct o_10232b80_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_10232b80_1 *)self)->f_64;
        goto L_10232cf7;
    }
    eax = ((struct o_10232b80_1 *)self)->f_64;
E_10232c88:;
    t10 = ((struct o_10232b80_1 *)self)->a_86[((struct o_10232b80_1 *)self)->a_86[5]];
    t11 = ((struct o_10232b80_1 *)self)->a_86[5];
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t10))) << 0);
    *out_edx = t11;
    {
        pnx_callee_eax = ((uint32_t)eax & 0xffffff00u) | t10;
        t12 = (MenuPanelsSubD_do_SetCursor_inner_step_b((struct o_10230490_0 *)(self + 0x70u), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (uint32_t)(*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        goto L_10232cc0;
    }
    eax = t12;
    edx = t13;
E_10232ca1:;
    *out_edx = edx;
    t14 = ((XI_AT(-16) get_do_GetItemDataMenber_wrapper_a(0u, (struct o_10231080_1 *)self, in_df, eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10231080_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t15 = (*out_edx);
    t16 = (uint8_t)arg_0x8;
    (XI_AT(-20) KaListBox_SetCursor((struct o_10221b90_0 *)self, t16, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232cc0:;
E_10232cc0:;
    t17 = (uintptr_t)((struct o_10232b80_1 *)self)->f_8;
    *out_edx = t17;
    t18 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t17, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t19 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-16) KaListBox_EnableDraw((struct o_10221c30_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), t19, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    KaListBox_EnableDrawScroll((struct o_10221c50_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), (*out_eax), out_ecx, out_edx);
    ((struct o_10232b80_1 *)self)->f_8f = (uint8_t)0u;
    ((struct o_10232b80_1 *)self)->f_8e = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232cf7:;
E_10232cf7:;
    if (eax != 1u)
    {
        goto L_10232e00;
    }
E_10232d00:;
    *out_eax = eax;
    *out_edx = in_edx;
    t22 = KaListBox_EnableDrawScroll((struct o_10221c50_0 *)self, (*out_eax), out_ecx, out_edx);
    t23 = (*out_edx);
    (XI_AT(-16) KaListBox_EnableDrawButton((struct o_10221cb0_0 *)self, t23, (*out_esi), (*out_esi), out_edx, &pnx_callee_esi, (*out_eax)));
    ((struct o_10232b80_1 *)self)->f_64 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232d17:;
E_10232d17:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t7 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_10232d42;
    }
    edx = t8;
E_10232d2e:;
    t9 = arg_0x8;
    ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x19u, t9, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232d42:;
E_10232d42:;
    eax = ((struct o_10232b80_1 *)self)->f_64;
L_10232d45:;
E_10232d45:;
    if (eax != 0)
    {
        goto L_10232e00;
    }
E_10232d4d:;
    if (((struct o_10232b80_1 *)self)->a_68[0] != 3u)
    {
        goto L_10232e00;
    }
E_10232d57:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t29 = (MenuPanelsSubD_do_SetCursor_inner_step_a(self + 0x70u, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        goto L_10232e00;
    }
    eax = t29;
    edx = t30;
E_10232d67:;
    *out_edx = edx;
    t31 = ((XI_AT(-16) get_do_GetItemDataMenber_wrapper_a(0u, (struct o_10231080_1 *)self, in_df, eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10231080_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t32, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232d79:;
E_10232d79:;
    *out_ebx = ebx;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t4 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_10232da4;
    }
    eax = t4;
    edx = t5;
E_10232d90:;
    t6 = arg_0x8;
    ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x18u, t6, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232da4:;
E_10232da4:;
    if (((struct o_10232b80_1 *)self)->f_64 != 0)
    {
        goto L_10232e00;
    }
    eax = ((struct o_10232b80_1 *)self)->f_64;
E_10232dab:;
    if (((struct o_10232b80_1 *)self)->a_68[0] != 3u)
    {
        goto L_10232e00;
    }
E_10232db1:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t34 = (MenuPanelsSubD_do_SetCursor_inner_step(self + 0x70u, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    if (((uint8_t)t34) == 0u)
    {
        goto L_10232e00;
    }
    eax = t34;
    edx = t35;
E_10232dbd:;
    *out_edx = edx;
    t36 = ((XI_AT(-16) get_do_GetItemDataMenber_wrapper_a(0u, (struct o_10231080_1 *)self, in_df, eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10231080_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    (XI_AT(-16) CTkMouse_fn_10037b30((void *)t37, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232dcf:;
E_10232dcf:;
    if (((struct o_10232b80_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_10232b80_1 *)self)->f_64;
        edx = in_edx;
        goto L_10232df7;
    }
E_10232dd6:;
    if (((int16_t)ebx) < 9)
    {
        eax = (uint32_t)((int16_t)ebx);
        goto L_10232df0;
    }
    eax = (uint32_t)((int16_t)ebx);
E_10232dde:;
    if (((int32_t)eax) > 10)
    {
        goto L_10232df0;
    }
E_10232de3:;
    KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10232df0:;
E_10232df0:;
    *out_eax = eax;
    {
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t2 = (XI_AT(-16) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10232df7:;
E_10232df7:;
    ((XI_AT(-24) KaListBox_OnKeyDown(self, arg1, ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
L_10232e00:;
E_10232e00:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_SetCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) MenuPanelsSubD_do_SetCursor(((a0) == 0x10232b9cu ? 1u : (a0) == 0x10232babu ? 2u : (a0) == 0x10232bb9u ? 3u : (a0) == 0x10232bc3u ? 4u : (a0) == 0x10232bcdu ? 5u : (a0) == 0x10232bd6u ? 6u : (a0) == 0x10232be4u ? 7u : (a0) == 0x10232bf1u ? 8u : (a0) == 0x10232bfcu ? 9u : (a0) == 0x10232c0au ? 10u : (a0) == 0x10232c15u ? 11u : (a0) == 0x10232c1bu ? 12u : (a0) == 0x10232c2bu ? 13u : (a0) == 0x10232c35u ? 14u : (a0) == 0x10232c3fu ? 15u : (a0) == 0x10232c52u ? 16u : (a0) == 0x10232c5bu ? 17u : (a0) == 0x10232c6cu ? 18u : (a0) == 0x10232c7fu ? 19u : (a0) == 0x10232c88u ? 20u : (a0) == 0x10232ca1u ? 21u : (a0) == 0x10232cc0u ? 22u : (a0) == 0x10232cf7u ? 23u : (a0) == 0x10232d00u ? 24u : (a0) == 0x10232d17u ? 25u : (a0) == 0x10232d2eu ? 26u : (a0) == 0x10232d42u ? 27u : (a0) == 0x10232d45u ? 28u : (a0) == 0x10232d4du ? 29u : (a0) == 0x10232d57u ? 30u : (a0) == 0x10232d67u ? 31u : (a0) == 0x10232d79u ? 32u : (a0) == 0x10232d90u ? 33u : (a0) == 0x10232da4u ? 34u : (a0) == 0x10232dabu ? 35u : (a0) == 0x10232db1u ? 36u : (a0) == 0x10232dbdu ? 37u : (a0) == 0x10232dcfu ? 38u : (a0) == 0x10232dd6u ? 39u : (a0) == 0x10232ddeu ? 40u : (a0) == 0x10232de3u ? 41u : (a0) == 0x10232df0u ? 42u : (a0) == 0x10232df7u ? 43u : (a0) == 0x10232e00u ? 44u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
