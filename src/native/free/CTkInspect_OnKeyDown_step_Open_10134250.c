/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134250 */
#define XI_TYPED
#include "CTkInspect_OnKeyDown_step_Open_10134250.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkInspect_CTkInspect_do_send_0x03B_subcontainer_10133410.h"
#include "CTkInspect_CloseWindows_10134760.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void CTkInspect_OnKeyDown_step_Open(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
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
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10134268;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013426f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134279;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101342aa;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101342b2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101342c1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_18 = l_18.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101342da;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101342ed;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101342f6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134302;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134307;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134309;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134315;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013431a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134329;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013432f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134338;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013435b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134369;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134373;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013439b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343a5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343b3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343c3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343d9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343df;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101343f3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134401;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134409;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134417;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134429;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134432;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134443;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134446;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134452;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134457;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013445d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134469;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134483;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134496;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013449b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344a2;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344a8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344b1;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344cb;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344de;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344e3;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101344ea;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10134501;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u) > 7u)
    {
        goto L_10134501;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
    ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)arg_0x4);
E_10134268:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_1013426f;
        case 5:
            goto L_10134329;
        case 7:
            goto L_10134369;
        case 0:
            ;
        case 1:
            goto L_1013439b;
        case 2:
            ;
        case 3:
            goto L_10134401;
        case 6:
            goto L_10134501;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1013426f:;
E_1013426f:;
    if (((uint16_t)arg_0x8) != 0x11u)
    {
        ecx = arg_0x8;
        goto L_101342aa;
    }
    ecx = arg_0x8;
E_10134279:;
    *out_eax = eax;
    *out_edx = in_edx;
    t22 = StringPageDestroyAll((void *)(*out_ecx), 0xe0u, (*out_edx), 9u, 0xe0u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    *out_ebx = in_ebx;
    (XI_AT(-48) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10134530, 0u, t22, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101342aa:;
E_101342aa:;
    if (((struct o_10134250_1 *)self)->a_0[0].f_1c_4 != 2u)
    {
        eax = ((struct o_10134250_1 *)self)->a_0[0].f_1c_4;
        goto L_101342ed;
    }
    eax = ((struct o_10134250_1 *)self)->a_0[0].f_1c_4;
E_101342b2:;
    *out_eax = eax;
    *out_edx = in_edx;
    t24 = equip_slot_index_from_id(ecx, out_edx);
    t25 = (*out_edx);
    if (((int16_t)t24) < 0)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        ecx = (uint32_t)((int16_t)t24);
        edx = t25;
        pf = PARITY((uint8_t)t24);
        zf = ((uint32_t)((int16_t)t24)) == 0u;
        sf = ((int16_t)t24) < 0;
    E_101342c1:;
        t26 = 1u << ((uint32_t)ecx & 0x1fu);
        *out_eax = t26;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e34, 0u, t26, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_101342da:;
    t29 = g_10663740;
    ((struct o_10130a80_v322 *)t29)->f_1e = (uint16_t)0u;
    *out_edi = in_edi;
    t30 = (uint32_t)menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)t29, eax, (*out_edi), edx, out_edx);
    eax = t30;
L_10134338:;
E_10134338:;
    t37 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    arg_0x8 = 0u;
    arg_0x4 = t37;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t37;
    *out_eax = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t37, out_edx);
    return;
L_101342ed:;
E_101342ed:;
    if (eax != 1u)
    {
        goto L_10134501;
    }
E_101342f6:;
    if (((struct o_10134250_v607 *)g_105781b4)->f_4 == 0u)
    {
    E_10134307:;
        eax = 0u;
    }
    else
    {
        eax = g_105781b4;
    E_10134302:;
        eax = ((struct o_100083d0_v160 *)eax)->f_10;
    }
E_10134309:;
    *out_eax = (uintptr_t)((struct o_10005a40_v6162 *)eax);
    *out_edx = in_edx;
    t31 = (XI_AT(-24) CTkInspect_CTkInspect_do_send_0x03B_subcontainer(self, (struct o_1003ebf0_v275 *)((struct o_10005a40_v6162 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) != 0u)
    {
        eax = t31;
        edx = t33;
    }
    else
    {
        eax = t31;
        ecx = t32;
        edx = t33;
    E_10134315:;
        *out_eax = eax;
        *out_edx = edx;
        t34 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
E_1013431a:;
    *out_ebx = in_ebx;
    ((XI_AT(-32) YkWndItemCtrlEquip_select_slot_for_item(self, 0u, 0, 0u, (*out_ebx), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
L_1013432f:;
E_1013432f:;
    t36 = g_105781b4;
    ((struct o_10134250_v607 *)t36)->f_4 = (uint8_t)0u;
    eax = t36;
    goto L_10134338;
L_10134329:;
E_10134329:;
    if (((struct o_10134250_1 *)self)->a_0[0].f_1c_4 != 1u)
    {
        goto L_1013435b;
    }
    goto L_1013432f;
L_1013435b:;
E_1013435b:;
    *out_ebx = in_ebx;
    ((XI_AT(-20) CTkInspect_CloseWindows((struct o_10134760_0 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10134369:;
E_10134369:;
    if (((struct o_10134250_1 *)self)->a_0[0].f_1c_4 != 2u)
    {
        goto L_10134501;
    }
E_10134373:;
    ((struct o_10134250_1 *)self)->a_0[0].f_1c_4 = 1u;
    t17 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    *out_eax = g_10663740;
    t18 = g_10663740;
    t19 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t17, 0u, in_edx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    (XI_AT(-20) YmSePlayWindowSelect((void **)t20, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1013439b:;
E_1013439b:;
    if (((struct o_10134250_1 *)self)->a_0[0].f_1c_4 != 2u)
    {
        goto L_10134501;
    }
E_101343a5:;
    if (((struct o_10134250_1 *)self)->f_148 != 0x11u)
    {
        edi = arg_0x8;
        goto L_101343d9;
    }
    edi = arg_0x8;
E_101343b3:;
    t16 = (uint32_t)edi + (((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_10134250_1 *)self)->f_14a) << 2u)));
    edx = t16;
    loc_18 = t16;
L_101343c3:;
E_101343c3:;
    *out_ebx = in_ebx;
    (XI_AT(-28) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_10134250_1 *)self)->a_0[0].f_8, 0u, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), loc_18, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_10134250_1 *)self)->f_148 = (uint16_t)((uint16_t)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101343d9:;
E_101343d9:;
    if (((uint16_t)edi) != 0x11u)
    {
    E_101343df:;
        ((struct o_10134250_1 *)self)->f_14a = (uint16_t)((uint16_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)edi)) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)edi)) - 1u)) >> 0x1fu)) & 3u)) - 1u)) >> 2u)));
    }
E_101343f3:;
    ((struct o_10134250_1 *)self)->f_148 = (uint16_t)((uint16_t)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10134401:;
E_10134401:;
    if (((struct o_10134250_1 *)self)->a_0[0].f_1c_4 != 2u)
    {
        eax = ((struct o_10134250_1 *)self)->a_0[0].f_1c_4;
        goto L_10134429;
    }
    eax = ((struct o_10134250_1 *)self)->a_0[0].f_1c_4;
E_10134409:;
    if (((struct o_10134250_1 *)self)->f_148 != 0x11u)
    {
        edi = arg_0x8;
        goto L_101343d9;
    }
    edi = arg_0x8;
E_10134417:;
    t2 = (uint32_t)edi + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_10134250_1 *)self)->f_14a) << 2u)));
    eax = t2;
    edx = in_edx;
    loc_18 = t2;
    goto L_101343c3;
L_10134429:;
E_10134429:;
    if (eax != 1u)
    {
        goto L_10134501;
    }
E_10134432:;
    if (((int16_t)(*(uint16_t *)(((struct o_10134250_1 *)self)->a_0[0].f_8 + 88))) < 0)
    {
        ebp = 0u;
        edi = (uint32_t)((int16_t)(*(uint16_t *)(((struct o_10134250_1 *)self)->a_0[0].f_8 + 88)));
    }
    else
    {
        eax = ((uint32_t)((struct o_10134250_1 *)self)->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(((struct o_10134250_1 *)self)->a_0[0].f_8 + 76));
        edi = (uint32_t)((int16_t)(*(uint16_t *)(((struct o_10134250_1 *)self)->a_0[0].f_8 + 88)));
    E_10134443:;
        eax = (uint32_t)((int16_t)eax);
        ebp = 0u;
    L_10134446:;
    E_10134446:;
        if (g_1036f744[(int32_t)((uint32_t)ebp)] == eax)
        {
            goto L_10134457;
        }
    E_10134452:;
        if (((int32_t)((uint32_t)ebp + 1u)) <= ((int32_t)edi))
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_10134446;
        }
        ebp = (uint32_t)ebp + 1u;
    }
L_10134457:;
E_10134457:;
    if (((uint16_t)ecx) != 4u)
    {
        goto L_101344a2;
    }
E_1013445d:;
    if (((int32_t)(((uint32_t)ebp + (uint32_t)edi) - 1u)) <= ((int32_t)ebp))
    {
        goto L_10134501;
    }
    ebx = ((uint32_t)ebp + (uint32_t)edi) - 1u;
L_10134469:;
E_10134469:;
    t3 = xi_divs((uint32_t)ebx, (uint32_t)edi);
    t4 = xi_mods((uint32_t)ebx, (uint32_t)edi);
    t5 = (t3 & 0xffff0000u) | g_1036f744[(int32_t)t4];
    *out_eax = t5;
    *out_ecx = self;
    t6 = equip_slot_index_from_id(t5, out_edx);
    t7 = (*out_ecx);
    if (((int16_t)t6) < 0)
    {
        goto L_10134496;
    }
    eax = t6;
    ecx = t7;
    pf = PARITY((uint8_t)t6);
    zf = ((uint16_t)t6) == 0u;
    sf = ((int16_t)t6) < 0;
E_10134483:;
    if ((((struct o_10134250_1 *)self)->a_0[1].f_0_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
        goto L_101344ea;
    }
L_10134496:;
E_10134496:;
    if (((int32_t)((uint32_t)ebx - 1u)) > ((int32_t)ebp))
    {
        ebx = (uint32_t)ebx - 1u;
        goto L_10134469;
    }
E_1013449b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101344a2:;
E_101344a2:;
    if (((uint16_t)ecx) != 3u)
    {
        goto L_10134501;
    }
E_101344a8:;
    if (((int32_t)((uint32_t)ebp + 1u)) >= ((int32_t)((uint32_t)ebp + (uint32_t)edi)))
    {
        goto L_10134501;
    }
    ebx = (uint32_t)ebp + 1u;
    ebp = (uint32_t)ebp + (uint32_t)edi;
L_101344b1:;
E_101344b1:;
    t8 = xi_divs((uint32_t)ebx, (uint32_t)edi);
    t9 = xi_mods((uint32_t)ebx, (uint32_t)edi);
    t10 = (t9 & 0xffff0000u) | g_1036f744[(int32_t)t9];
    *out_eax = t8;
    *out_ecx = self;
    t11 = equip_slot_index_from_id(t10, out_edx);
    t12 = (*out_ecx);
    if (((int16_t)t11) < 0)
    {
        goto L_101344de;
    }
    eax = t11;
    ecx = t12;
    pf = PARITY((uint8_t)t11);
    zf = ((uint16_t)t11) == 0u;
    sf = ((int16_t)t11) < 0;
E_101344cb:;
    if ((((struct o_10134250_1 *)self)->a_0[1].f_0_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
        goto L_101344ea;
    }
L_101344de:;
E_101344de:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)ebp))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_101344b1;
    }
E_101344e3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101344ea:;
E_101344ea:;
    t13 = xi_divs((uint32_t)ebx, (uint32_t)edi);
    t14 = xi_mods((uint32_t)ebx, (uint32_t)edi);
    t15 = ((uint32_t)ecx & 0xffff0000u) | g_1036f744[(int32_t)t14];
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-28) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, t15, 1u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
L_10134501:;
E_10134501:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnKeyDown_step_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a17) CTkInspect_OnKeyDown_step_Open(((a0) == 0x10134268u ? 1u : (a0) == 0x1013426fu ? 2u : (a0) == 0x10134279u ? 3u : (a0) == 0x101342aau ? 4u : (a0) == 0x101342b2u ? 5u : (a0) == 0x101342c1u ? 6u : (a0) == 0x101342dau ? 7u : (a0) == 0x101342edu ? 8u : (a0) == 0x101342f6u ? 9u : (a0) == 0x10134302u ? 10u : (a0) == 0x10134307u ? 11u : (a0) == 0x10134309u ? 12u : (a0) == 0x10134315u ? 13u : (a0) == 0x1013431au ? 14u : (a0) == 0x10134329u ? 15u : (a0) == 0x1013432fu ? 16u : (a0) == 0x10134338u ? 17u : (a0) == 0x1013435bu ? 18u : (a0) == 0x10134369u ? 19u : (a0) == 0x10134373u ? 20u : (a0) == 0x1013439bu ? 21u : (a0) == 0x101343a5u ? 22u : (a0) == 0x101343b3u ? 23u : (a0) == 0x101343c3u ? 24u : (a0) == 0x101343d9u ? 25u : (a0) == 0x101343dfu ? 26u : (a0) == 0x101343f3u ? 27u : (a0) == 0x10134401u ? 28u : (a0) == 0x10134409u ? 29u : (a0) == 0x10134417u ? 30u : (a0) == 0x10134429u ? 31u : (a0) == 0x10134432u ? 32u : (a0) == 0x10134443u ? 33u : (a0) == 0x10134446u ? 34u : (a0) == 0x10134452u ? 35u : (a0) == 0x10134457u ? 36u : (a0) == 0x1013445du ? 37u : (a0) == 0x10134469u ? 38u : (a0) == 0x10134483u ? 39u : (a0) == 0x10134496u ? 40u : (a0) == 0x1013449bu ? 41u : (a0) == 0x101344a2u ? 42u : (a0) == 0x101344a8u ? 43u : (a0) == 0x101344b1u ? 44u : (a0) == 0x101344cbu ? 45u : (a0) == 0x101344deu ? 46u : (a0) == 0x101344e3u ? 47u : (a0) == 0x101344eau ? 48u : (a0) == 0x10134501u ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
