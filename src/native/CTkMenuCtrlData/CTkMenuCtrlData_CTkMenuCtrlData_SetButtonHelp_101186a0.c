/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101186a0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_fn_101185e0_101185e0.h"
#include "CTkMenuCtrlData_fn_10118640_10118640.h"
#include "Menu_GetFocusedItem_10160c90.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(uint32_t pnx_entry, struct o_101186a0_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101186a0_1 *machine_ebp, struct o_10076ff0_v2252 *machine_edi, struct o_101181d0_v23 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100a3f10_v110 *t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_101186b8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186ce;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186d9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186e2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186e5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186ee;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186f4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101186f7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118703;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011870d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118711;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118714;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118718;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118721;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118730;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118738;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011873f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011874d;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118757;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011875e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118760;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011876f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118778;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011878f;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != (uintptr_t)self)
    {
        eax = t1;
        edx = t2;
        goto L_1011878f;
    }
    eax = t1;
    edx = t2;
E_101186b8:;
    t3 = ((uint32_t)eax & 0xffff0000u) | self->f_4c;
    *out_eax = t3;
    *out_edx = edx;
    t4 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t3, (*out_eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t6;
        goto L_1011878f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
E_101186ce:;
    if (((struct o_101186a0_v316 *)esi)->f_4a == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101186a0_v316 *)esi)->f_4a;
        goto L_1011878f;
    }
E_101186d9:;
    t7 = ((struct o_101186a0_v319 *)esi)->f_4c;
    if (((struct o_101186a0_v319 *)esi)->f_4c != 0)
    {
        eax = (uintptr_t)t7;
        edx = (uintptr_t)t7;
    }
    else
    {
        edx = (uintptr_t)t7;
    E_101186e2:;
        eax = ((struct o_101186a0_v324 *)esi)->f_40;
    }
E_101186e5:;
    if (eax == 0)
    {
        goto L_10118718;
    }
E_101186ee:;
    if (((struct o_10076ff0_v2252 *)edx) != 0)
    {
        edi = (uintptr_t)((struct o_10076ff0_v2252 *)edx);
    }
    else
    {
    E_101186f4:;
        edi = (uintptr_t)((struct o_101186a0_v328 *)esi)->f_40;
    }
E_101186f7:;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_10118718;
    }
E_10118703:;
    if (g_105781f8 == 0)
    {
        ecx = g_105781f8;
        goto L_10118738;
    }
    ecx = g_105781f8;
E_1011870d:;
    if (edx == 0)
    {
    E_10118711:;
        edx = ((struct o_101186a0_v339 *)esi)->f_40;
    }
E_10118714:;
    loc_18 = edx;
L_10118730:;
E_10118730:;
    {
        *out_ecx = ecx;
        (XI_AT(-28) CTkHelp_SetHelpString((*out_eax), loc_18, 1u, out_ecx, out_edx));
    }
    t10 = (*out_ecx);
    self->f_6d = (uint8_t)1u;
    ecx = t10;
L_10118738:;
E_10118738:;
    if (((struct o_101186a0_v348 *)esi)->f_44 == 0)
    {
        edx = ((struct o_101186a0_v348 *)esi)->f_44;
        goto L_1011876f;
    }
    edx = ((struct o_101186a0_v348 *)esi)->f_44;
E_1011873f:;
    edi = (uintptr_t)((struct o_10076ff0_v2252 *)edx);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_1011876f;
    }
E_1011874d:;
    if (g_1057847c == 0)
    {
        goto L_1011878f;
    }
    ecx = g_1057847c;
E_10118757:;
    if (((struct o_101186a0_v360 *)esi)->f_50 != 0)
    {
        eax = ((struct o_101186a0_v360 *)esi)->f_50;
    }
    else
    {
    E_1011875e:;
        eax = edx;
    }
E_10118760:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)(XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)((struct o_101186a0_21 *)ecx), eax, 1u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t12 = (*out_edx);
    self->f_6c = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t12;
    return t11;
L_10118718:;
E_10118718:;
    if (g_105781f8 == 0)
    {
        goto L_10118738;
    }
    eax = g_105781f8;
E_10118721:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = 1u;
        t8 = (XI_AT(-24) CTkMenuCtrlData_fn_101185e0((struct o_101185e0_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    eax = t8;
    ecx = g_105781f8;
    edx = t9;
    loc_18 = t8;
    goto L_10118730;
L_1011876f:;
E_1011876f:;
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
    }
    else
    {
        eax = g_1057847c;
    E_10118778:;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_14.f_0 = 1u;
            t13 = (XI_AT(-24) CTkMenuCtrlData_fn_10118640((struct o_101185e0_0 *)self, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_edx);
        *out_edx = t14;
        t15 = (XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t13, 1u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t16 = (*out_edx);
        self->f_6c = (uint8_t)1u;
        eax = t15;
        edx = t16;
    }
L_1011878f:;
E_1011878f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(((a0) == 0x101186b8u ? 1u : (a0) == 0x101186ceu ? 2u : (a0) == 0x101186d9u ? 3u : (a0) == 0x101186e2u ? 4u : (a0) == 0x101186e5u ? 5u : (a0) == 0x101186eeu ? 6u : (a0) == 0x101186f4u ? 7u : (a0) == 0x101186f7u ? 8u : (a0) == 0x10118703u ? 9u : (a0) == 0x1011870du ? 10u : (a0) == 0x10118711u ? 11u : (a0) == 0x10118714u ? 12u : (a0) == 0x10118718u ? 13u : (a0) == 0x10118721u ? 14u : (a0) == 0x10118730u ? 15u : (a0) == 0x10118738u ? 16u : (a0) == 0x1011873fu ? 17u : (a0) == 0x1011874du ? 18u : (a0) == 0x10118757u ? 19u : (a0) == 0x1011875eu ? 20u : (a0) == 0x10118760u ? 21u : (a0) == 0x1011876fu ? 22u : (a0) == 0x10118778u ? 23u : (a0) == 0x1011878fu ? 24u : 0u), (struct o_101186a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_101186a0_1 *)(uintptr_t)(a14), (struct o_10076ff0_v2252 *)(uintptr_t)(a15), (struct o_101181d0_v23 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
