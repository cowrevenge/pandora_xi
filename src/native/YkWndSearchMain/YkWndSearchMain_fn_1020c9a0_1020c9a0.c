/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c9a0 */
#define XI_TYPED
#include "YkWndSearchMain_fn_1020c9a0_1020c9a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndMessage_Send_P14FFWCaReplyInfoc_101ffa20.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMain_fn_1020c9a0(uint32_t pnx_entry, struct o_1020c9a0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1020c9a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_1020c9a0_v915 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6146 l_110;
    struct o_10005a40_v6146 l_10c;
    struct o_10005a40_v6146 l_108;
    struct o_100013c0_t3 l_104;
    struct o_1020c9a0_v915 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020c9b7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020c9c6;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020c9d8;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020c9df;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020c9e4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020c9ec;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020c9f3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca1d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca30;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca3f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca49;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca4f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca57;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca65;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020ca98;
        case 16:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020ca9d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020caa2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020caaa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cab3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_1020cac4;
        case 21:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cac9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cace;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cad6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cadf;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cae5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            goto E_1020caf2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cafa;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            goto E_1020cb07;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cb0f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cb17;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cb1e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb32;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb48;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cb52;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb57;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb5b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb60;
        case 38:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_104.f_0;
            *out_esi = l_104.f_0;
            goto E_1020cb6b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb70;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb74;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb79;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb81;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb84;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb8e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cb97;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cba2;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cbad;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cbaf;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            goto E_1020cbb8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cbc2;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020cbce;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1020cbd1;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1020cbe0;
        default:
            break;
    }
    l_104.f_0 = in_esi;
    if (g_10664494 == 0)
    {
        eax = (uint32_t)in_eax;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbe0;
    }
    ecx = g_10664494;
E_1020c9b7:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbe0;
    }
E_1020c9c6:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbd1;
    }
E_1020c9d8:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1020c9df;
        case 1:
            goto L_1020ca9d;
        case 2:
            goto L_1020cac9;
        case 3:
            goto L_1020cb0f;
        case 4:
            goto L_1020cb6b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020c9df:;
E_1020c9df:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t38 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020c9e4:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
    }
    else
    {
    E_1020c9ec:;
        if (self->f_14 != 0)
        {
        E_1020ca57:;
            if (g_104dfd98 == 0)
            {
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = l_104.f_0;
            }
            else
            {
                ecx = g_104dfd98;
            E_1020ca65:;
                t54 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1020c9a0_v662 *)ecx)->f_40da8])->f_fc >> 1u;
                l_108.f_0 = t54;
                t55 = (uint32_t)((int8_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1020c9a0_v662 *)ecx)->f_40da8])->f_ef);
                l_10c.f_0 = t55;
                l_110.f_0 = (uint32_t)((uint32_t)eax + 4u);
                *out_edx = t54;
                t56 = XI_CALL_AT(-260, (uintptr_t)c_101ffc20, 0x7u, (uintptr_t)((uint32_t)eax + 4u), (uintptr_t)g_10663ab8, (uintptr_t)(*out_edx), 3u, (uintptr_t)((uint32_t)eax + 4u), (uintptr_t)t55, (uintptr_t)t54);
                t57 = (*out_edx);
                eax = t56;
                edx = t57;
            E_1020ca98:;
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = l_104.f_0;
            }
        }
        else
        {
            ecx = self->f_14;
        E_1020c9f3:;
            l_108.f_0 = in_ebx;
            l_10c.f_0 = in_edi;
            t40 = eax;
            edi = (uint32_t)t40 + 8u;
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
                    uint8_t b = *((uint8_t *)edi);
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
            t41 = (~((uint32_t)ecx)) - 1u;
            edi = (uintptr_t)(&g_1036f9b0);
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = (uint8_t)((uint32_t)eax);
                    uint8_t b = *((uint8_t *)edi);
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
            t42 = (t41 + (~((uint32_t)ecx))) + 3u;
            l_110.f_0 = t42;
            *out_eax = t42;
            {
                l_10c.f_0 = in_edi;
                l_108.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = t41;
                t43 = (uint32_t)(XI_AT(-276) Allocator_Generic(XI_ROOM(t42), &pnx_callee_eax, out_ecx, out_edx));
            }
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
            ebx = (uint32_t)t40 + 8u;
        E_1020ca1d:;
            l_114.f_0 = ebx;
            l_118.f_0 = (uintptr_t)(&g_1036f9b0);
            l_11c.f_0 = (uintptr_t)(&g_1036f9a8);
            l_120.f_0 = eax;
            *out_ebx = ebx;
            *out_eax = eax;
            {
                l_118.f_0 = (uintptr_t)(&g_1036f9b0);
                l_114.f_0 = ebx;
                l_110.f_0 = l_110.f_0;
                pnx_callee_eax = (*out_eax);
                t46 = ((uint32_t)fn_10312031(-292, 0x0u, (*out_ecx), eax, (uintptr_t)(&g_1036f9a8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, eax, (uintptr_t)(&g_1036f9a8)));
            }
            esi = eax;
            eax = t46;
        E_1020ca30:;
            l_110.f_0 = esi;
            *out_eax = eax;
            *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            t47 = g_10662d40;
            t48 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
            t49 = XI_CALL_AT(-268, (uintptr_t)((struct o_10017f10_v227 *)t48)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 1u, (uintptr_t)esi);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
        E_1020ca3f:;
            if (esi == 0)
            {
                ebx = l_108.f_0;
                edi = l_10c.f_0;
                loc_104 = l_104.f_0;
            }
            else
            {
                ebx = l_108.f_0;
                edi = l_10c.f_0;
            E_1020ca49:;
                l_108.f_0 = esi;
                *out_eax = eax;
                t52 = (uint32_t)(XI_AT(-268) operator_delete(esi, &pnx_callee_eax, out_ecx));
                t53 = (*out_edx);
                eax = t52;
                edx = t53;
            E_1020ca4f:;
                loc_104 = l_104.f_0;
            }
        }
    }
L_1020cbd1:;
E_1020cbd1:;
    l_108.f_0 = (uintptr_t)(&g_10385a50);
    *out_eax = eax;
    *out_edx = edx;
    t58 = (XI_AT(-268) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385a50), (*out_esi), out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    loc_104 = l_104.f_0;
L_1020cbe0:;
E_1020cbe0:;
    *out_ebx = ebx;
    *out_esi = loc_104;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_1020ca9d:;
E_1020ca9d:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t33 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_1020caa2:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
    }
    else
    {
    E_1020caaa:;
        t35 = ((struct o_100013c0_t3 *)eax)->f_0;
        if (t35 != 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = l_104.f_0;
        }
        else
        {
        E_1020cab3:;
            l_108.f_0 = 0u;
            l_10c.f_0 = (uint32_t)((uint32_t)eax + 4u);
            *out_edx = edx;
            t36 = ((XI_AT(-272) YkWndMessage_Send_P14FFWCaReplyInfoc(0u, (struct o_101ffa20_1 *)g_10663ab8, (uint32_t)eax + 4u, 0u, in_df, (uint32_t)eax + 4u, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
        E_1020cac4:;
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = l_104.f_0;
        }
    }
    goto L_1020cbd1;
L_1020cac9:;
E_1020cac9:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t22 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1020cace:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
    }
    else
    {
    E_1020cad6:;
        t25 = ((struct o_100013c0_t3 *)eax)->f_0;
        if (t25 != 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = l_104.f_0;
        }
        else
        {
        E_1020cadf:;
            t26 = ((struct o_10023010_0 *)eax)->f_34;
            if ((t26 & 8u) == 0u)
            {
            E_1020cafa:;
                l_108.f_0 = 0u;
                l_10c.f_0 = 0u;
                t30 = ((struct o_10062900_v357 *)eax)->f_1c;
                l_110.f_0 = t30;
                *out_eax = t30;
                *out_edx = edx;
                t31 = gcGroupSolicitReqSet((void *)(*out_ecx), t30, 0u, 0u, (*out_edx), out_ecx, out_edx);
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
            E_1020cb07:;
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = l_104.f_0;
            }
            else
            {
            E_1020cae5:;
                l_108.f_0 = 5u;
                l_10c.f_0 = 0u;
                t27 = ((struct o_10062900_v357 *)eax)->f_1c;
                l_110.f_0 = t27;
                *out_eax = (uintptr_t)((struct o_10062900_v357 *)eax);
                *out_edx = t27;
                t28 = gcGroupSolicitReqSet((void *)(*out_ecx), t27, 0u, 5u, (*out_edx), out_ecx, out_edx);
                t29 = (*out_edx);
                eax = t28;
                edx = t29;
            E_1020caf2:;
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = l_104.f_0;
            }
        }
    }
    goto L_1020cbd1;
L_1020cb0f:;
E_1020cb0f:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
        goto L_1020cb52;
    }
    eax = self->f_20;
E_1020cb17:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbd1;
    }
    eax = (uint32_t)eax - 1u;
E_1020cb1e:;
    l_108.f_0 = 0u;
    l_10c.f_0 = 1u;
    l_110.f_0 = 0u;
    l_114.f_0 = 0u;
    l_118.f_0 = 0x140u;
    l_11c.f_0 = 9u;
    *out_eax = eax;
    *out_edx = in_edx;
    t11 = StringPageDestroyAll((void *)(*out_ecx), 0x140u, (*out_edx), 9u, 0x140u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1020cb32:;
    l_118.f_0 = eax;
    l_11c.f_0 = 0u;
    l_120.f_0 = (uintptr_t)c_1020cc00;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (uint32_t)(XI_AT(-292) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_1020cc00, 0u, eax, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1020cb48:;
    *out_ebx = in_ebx;
    *out_esi = l_104.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1020cb52:;
E_1020cb52:;
    *out_eax = eax;
    *out_edx = in_edx;
    t15 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1020cb57:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
        goto L_1020cbd1;
    }
E_1020cb5b:;
    t17 = ((struct o_100013c0_t3 *)eax)->f_0;
    if (t17 != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
        goto L_1020cbd1;
    }
E_1020cb60:;
    l_108.f_0 = (uint32_t)((uint32_t)eax + 8u);
    l_10c.f_0 = (uintptr_t)(&g_1036f560);
    loc_108 = (uint32_t)eax + 8u;
    eax = (uint32_t)eax + 8u;
    loc_10c = (uintptr_t)(&g_1036f560);
L_1020cbb8:;
E_1020cbb8:;
    l_110.f_0 = (uintptr_t)(&l_100);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_100);
    {
        l_108.f_0 = loc_108;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        pnx_callee_eax = (*out_eax);
        t18 = ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), loc_10c, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), loc_10c));
    }
    t19 = (uint32_t)(*out_ecx);
    eax = t18;
    ecx = t19;
E_1020cbc2:;
    l_114.f_0 = 0u;
    l_118.f_0 = (uintptr_t)(&l_100);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t20 = XI_CALL_AT(-272, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_100), (uintptr_t)0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1020cbce:;
    ebx = in_ebx;
    edi = in_edi;
    loc_104 = l_104.f_0;
    goto L_1020cbd1;
L_1020cb6b:;
E_1020cb6b:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t2 = (uintptr_t)YkWndSearchList_GetCurData(((void *)ecx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1020cb70:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
        goto L_1020cbd1;
    }
E_1020cb74:;
    t4 = ((struct o_100013c0_t3 *)eax)->f_0;
    if (t4 != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
        goto L_1020cbd1;
    }
E_1020cb79:;
    if (self->f_20 == 0)
    {
        goto L_1020cbaf;
    }
    ecx = self->f_20;
E_1020cb81:;
    if (ecx != 1u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = l_104.f_0;
    }
    else
    {
    E_1020cb84:;
        if (g_10664494 == 0)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = l_104.f_0;
        }
        else
        {
            ecx = g_10664494;
        E_1020cb8e:;
            l_108.f_0 = (uint32_t)((uint32_t)eax + 8u);
            (XI_AT(-268) YkWndSearchList_YkWndSearchList_wraps_AddMsg((uint32_t)eax + 8u, (*out_eax), edx, &pnx_callee_eax, out_edx));
            t5 = (*out_edx);
            edx = t5;
        E_1020cb97:;
            *out_eax = ((struct o_1007ca40_v7 *)g_10664494)->f_0;
            *out_edx = edx;
            t6 = ((struct o_1007ca40_v7 *)g_10664494)->f_0;
            t7 = XI_CALL_AT(-260, (uintptr_t)((struct o_101d1e90_v189 *)t6)->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)g_10664494, (uintptr_t)0u, 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        E_1020cba2:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (XI_AT(-264) YkWndSearchList_YkWndSearchList_open_name_search(0u, (struct o_1020c390_1 *)g_10664494, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        E_1020cbad:;
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = l_104.f_0;
        }
    }
    goto L_1020cbd1;
L_1020cbaf:;
E_1020cbaf:;
    l_108.f_0 = (uint32_t)((uint32_t)eax + 8u);
    l_10c.f_0 = (uintptr_t)(&g_1036f980);
    loc_108 = (uint32_t)eax + 8u;
    eax = (uint32_t)eax + 8u;
    loc_10c = (uintptr_t)(&g_1036f980);
    goto L_1020cbb8;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_1020c9a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a20) YkWndSearchMain_fn_1020c9a0(((a0) == 0x1020c9b7u ? 1u : (a0) == 0x1020c9c6u ? 2u : (a0) == 0x1020c9d8u ? 3u : (a0) == 0x1020c9dfu ? 4u : (a0) == 0x1020c9e4u ? 5u : (a0) == 0x1020c9ecu ? 6u : (a0) == 0x1020c9f3u ? 7u : (a0) == 0x1020ca1du ? 8u : (a0) == 0x1020ca30u ? 9u : (a0) == 0x1020ca3fu ? 10u : (a0) == 0x1020ca49u ? 11u : (a0) == 0x1020ca4fu ? 12u : (a0) == 0x1020ca57u ? 13u : (a0) == 0x1020ca65u ? 14u : (a0) == 0x1020ca98u ? 15u : (a0) == 0x1020ca9du ? 16u : (a0) == 0x1020caa2u ? 17u : (a0) == 0x1020caaau ? 18u : (a0) == 0x1020cab3u ? 19u : (a0) == 0x1020cac4u ? 20u : (a0) == 0x1020cac9u ? 21u : (a0) == 0x1020caceu ? 22u : (a0) == 0x1020cad6u ? 23u : (a0) == 0x1020cadfu ? 24u : (a0) == 0x1020cae5u ? 25u : (a0) == 0x1020caf2u ? 26u : (a0) == 0x1020cafau ? 27u : (a0) == 0x1020cb07u ? 28u : (a0) == 0x1020cb0fu ? 29u : (a0) == 0x1020cb17u ? 30u : (a0) == 0x1020cb1eu ? 31u : (a0) == 0x1020cb32u ? 32u : (a0) == 0x1020cb48u ? 33u : (a0) == 0x1020cb52u ? 34u : (a0) == 0x1020cb57u ? 35u : (a0) == 0x1020cb5bu ? 36u : (a0) == 0x1020cb60u ? 37u : (a0) == 0x1020cb6bu ? 38u : (a0) == 0x1020cb70u ? 39u : (a0) == 0x1020cb74u ? 40u : (a0) == 0x1020cb79u ? 41u : (a0) == 0x1020cb81u ? 42u : (a0) == 0x1020cb84u ? 43u : (a0) == 0x1020cb8eu ? 44u : (a0) == 0x1020cb97u ? 45u : (a0) == 0x1020cba2u ? 46u : (a0) == 0x1020cbadu ? 47u : (a0) == 0x1020cbafu ? 48u : (a0) == 0x1020cbb8u ? 49u : (a0) == 0x1020cbc2u ? 50u : (a0) == 0x1020cbceu ? 51u : (a0) == 0x1020cbd1u ? 52u : (a0) == 0x1020cbe0u ? 53u : 0u), (struct o_1020c9a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (struct o_1020c9a0_1 *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
