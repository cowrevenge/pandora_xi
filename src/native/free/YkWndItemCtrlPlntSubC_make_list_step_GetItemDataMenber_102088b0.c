/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102088b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_102088b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step_102079d0.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 ((uint8_t *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    uint32_t l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    uint8_t l_11;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    uint8_t l_8[8];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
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
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_101df730_v464 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_102088b0_t3 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102088be;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102088c5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102088d5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102088dc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102088ec;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_10208903;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_10208912;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1020891b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_10208924;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1020893a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208964;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1020896a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_10208973;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_1020897c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208996;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089af;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089b8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089c9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089d1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089e5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089f6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_102089fd;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208a0a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208a1a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208a21;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a35;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a3e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a48;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a4e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a53;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a5c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a5e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a63;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a75;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a7c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208a81;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208aa0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208aa5;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208aab;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208ab3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208abb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208acd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208ad6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10208adb;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208adf;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10208b38;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10208b49;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            goto E_10208b4b;
        default:
            break;
    }
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_edi;
    if (((struct o_102088b0_1 *)self)->f_21 != 0u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10208912;
    }
E_102088be:;
    if (((struct o_102088b0_1 *)self)->f_24 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102088b0_1 *)self)->f_24;
    E_102088c5:;
        l_20.f_0 = eax;
        (XI_AT(-36) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ((struct o_102088b0_1 *)self)->f_24 = 0u;
        ecx = t1;
        edx = t2;
    }
E_102088d5:;
    if (((struct o_102088b0_1 *)self)->f_24 == 0)
    {
        eax = ((struct o_102088b0_1 *)self)->f_24;
    E_102088dc:;
        l_20.f_0 = 0x800u;
        *out_eax = eax;
        {
            l_1c.f_0 = in_edi;
            l_18.f_0 = in_ebp;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = ((struct o_102088b0_t3 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x800u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (*out_edx);
        ((struct o_102088b0_1 *)self)->f_24 = (uintptr_t)t3;
        edx = t4;
    }
E_102088ec:;
    edi = ((struct o_102088b0_1 *)self)->f_24;
    eax = 0u;
    ecx = 0x200u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((struct o_102088b0_1 *)self)->f_24 == 0)
    {
        eax = ((struct o_102088b0_1 *)self)->f_24;
        ebx = in_ebx;
        esi = in_esi;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_10208b4b;
    }
    eax = ((struct o_102088b0_1 *)self)->f_24;
E_10208903:;
    ((struct o_102088b0_1 *)self)->f_21 = (uint8_t)1u;
    if (((struct o_102088b0_1 *)self)->f_21 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102088b0_1 *)self)->f_21;
        ebx = in_ebx;
        esi = in_esi;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_10208b4b;
    }
L_10208912:;
E_10208912:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    esi = 1u;
    edi = 0u;
    loc_18 = in_ebp;
    loc_1c = in_edi;
    loc_20 = in_ebx;
    loc_24 = in_esi;
L_1020891b:;
E_1020891b:;
    if ((*(uint8_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12))) & 1u)
    {
        eax = ((struct o_102088b0_1 *)self)->f_24;
        goto L_1020896a;
    }
    eax = ((struct o_102088b0_1 *)self)->f_24;
E_10208924:;
    l_28.f_0 = (uint32_t)((uint32_t)esi + 0x2100u);
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uintptr_t)g_10621808;
    t6 = (XI_AT(-44) CTkItemData_GetItemDataMenber(0u, t5, (uint32_t)esi + 0x2100u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t6;
    E_1020893a:;
        *(uint16_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + 2 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)) = (uint16_t)(*((struct o_102088b0_v638 *)eax)->f_14f4);
        t9 = ((struct o_102088b0_v638 *)eax)->f_14dc->f_0;
        t10 = ((struct o_102088b0_1 *)self)->f_24;
        *(uintptr_t *)((unsigned char *)t10 + 4 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)) = t9;
        t11 = ((struct o_102088b0_1 *)self)->f_24;
        *(uint8_t *)((unsigned char *)t11 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)) = (uint8_t)((*(uint8_t *)((unsigned char *)t11 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12))) | 1u);
        eax = (uintptr_t)(((unsigned char *)t11 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)));
        ecx = t10;
        edx = t9;
    }
E_10208964:;
    if (((int32_t)((uint32_t)edi + 1u)) > 40)
    {
        edi = (uint32_t)edi + 1u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        goto L_10208973;
    }
    edi = (uint32_t)edi + 1u;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_1020896a:;
E_1020896a:;
    if (((int32_t)((uint32_t)esi + 1u)) < 256)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1020891b;
    }
L_10208973:;
E_10208973:;
    l_10 = 1u;
    ebx = 1u;
    loc_10 = 1u;
L_1020897c:;
E_1020897c:;
    l_28.f_0 = ebx;
    l_2c = 0x1202u;
    t12 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102088b0_1 *)self)->f_22;
    l_30.f_0 = t12;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t12, 0x1202u, ebx, (*out_eax), (*out_ecx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_eax), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t14;
    E_10208996:;
        t16 = *(uintptr_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + 4 + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12));
        l_c.f_0 = t16;
        if (!((*(uint8_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12))) & 1u))
        {
            eax = (uintptr_t)(((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12)));
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12)));
            edx = t16;
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12)));
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)(((struct o_102088b0_1 *)self)->f_24) + ((int32_t)((uint32_t)ebx)) * XI_BY(8, 12)));
            edx = t16;
            loc_c = t16;
        E_102089af:;
            if (((struct o_102088b0_1 *)self)->f_1c == 0u)
            {
                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102088b0_1 *)self)->f_1c;
                goto L_102089c9;
            }
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102088b0_1 *)self)->f_1c;
        E_102089b8:;
            if (((struct o_10023bd0_v525 *)eax)->f_2 != ((uint32_t)((int16_t)ecx)))
            {
                eax = (uint32_t)((int16_t)ecx);
                goto L_10208b38;
            }
        L_102089c9:;
        E_102089c9:;
            if (edx == 0)
            {
            E_10208a5e:;
                l_11 = (uint8_t)0u;
            }
            else
            {
            E_102089d1:;
                eax = g_1066442c + 0x1du;
                edx = (uintptr_t)(l_8);
                esi = 0xffffffe3u - (uint32_t)g_1066442c;
                edi = g_1066442c;
            L_102089e5:;
            E_102089e5:;
                ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)(((struct o_102088b0_v700 *)eax)->f_8_1 - ((struct o_102088b0_v700 *)eax)->f_0_1));
                if ((uintptr_t)(((unsigned char *)((struct o_102088b0_v700 *)eax) + 1 + ((int32_t)((uint32_t)esi)))) <= 7)
                {
                    ecx = (uintptr_t)(((unsigned char *)((struct o_102088b0_v700 *)eax) + 1 + ((int32_t)((uint32_t)esi))));
                    eax = (uintptr_t)(((unsigned char *)((struct o_102088b0_v700 *)eax) + 1));
                    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
                    goto L_102089e5;
                }
                edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
            E_102089f6:;
                if (((int32_t)((struct o_100fe5f0_2 *)edi)->f_14) >= 0)
                {
                    eax = ((struct o_100fe5f0_2 *)edi)->f_14;
                E_102089fd:;
                    l_28.f_0 = 1u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t17 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step((uintptr_t)((struct o_102088b0_v713 *)edi), 1u, (*out_edi), (*out_edx), out_ecx, &pnx_callee_edi, out_edx);
                    t18 = (*out_edx);
                    if (t17 == 0)
                    {
                        loc_c = l_c.f_0;
                    }
                    else
                    {
                        eax = t17;
                        edx = t18;
                    E_10208a0a:;
                        l_28.f_0 = eax;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t19 = (XI_AT(-44) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, eax, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        if (t19 == 0)
                        {
                            loc_c = l_c.f_0;
                        }
                        else
                        {
                            eax = t19;
                        E_10208a1a:;
                            ecx = 0u;
                            esi = ((struct o_10064230_v100 *)eax)->f_18;
                            eax = 0u;
                            cf = 0u;
                            pf = PARITY(0u);
                            zf = 1u;
                            sf = 0u;
                            of = 0u;
                        L_10208a21:;
                        E_10208a21:;
                            l_8[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)(l_8[(int32_t)((uint32_t)eax)] + (((uint32_t)esi >> ((uint32_t)ecx & 0x1fu)) & 0xfu)));
                            if (((int32_t)((uint32_t)ecx + 4u)) <= 28)
                            {
                                eax = (uint32_t)eax + 1u;
                                cf = ((uint32_t)ecx + 4u) < 0x1cu;
                                pf = PARITY((uint8_t)((uint32_t)ecx - 0x18u));
                                zf = ecx == 0x18u;
                                sf = ((int32_t)((uint32_t)ecx - 0x18u)) < 0;
                                of = ((((uint32_t)ecx + 4u) ^ 0x1cu) & (((uint32_t)ecx + 4u) ^ ((uint32_t)ecx - 0x18u))) >> 0x1fu;
                                ecx = (uint32_t)ecx + 4u;
                                goto L_10208a21;
                            }
                            loc_c = l_c.f_0;
                        }
                    }
                }
            E_10208a35:;
                l_11 = (uint8_t)1u;
                ecx = 0u;
                edx = 0u;
                cf = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
                of = 0u;
            L_10208a3e:;
            E_10208a3e:;
                if ((((uint32_t)loc_c >> ((uint32_t)ecx & 0x1fu)) & 0xfu) != 0u)
                {
                    eax = (((uint32_t)loc_c >> ((uint32_t)ecx & 0x1fu)) & 0xffffff00u) | (((uint32_t)loc_c >> ((uint32_t)ecx & 0x1fu)) & 0xfu);
                E_10208a48:;
                    if (((int8_t)l_8[(int32_t)((uint32_t)edx)]) < ((int8_t)eax))
                    {
                    E_10208a4e:;
                        l_11 = (uint8_t)0u;
                    }
                }
            E_10208a53:;
                if (((int32_t)((uint32_t)ecx + 4u)) <= 28)
                {
                    edx = (uint32_t)edx + 1u;
                    cf = ((uint32_t)ecx + 4u) < 0x1cu;
                    pf = PARITY((uint8_t)((uint32_t)ecx - 0x18u));
                    zf = ecx == 0x18u;
                    sf = ((int32_t)((uint32_t)ecx - 0x18u)) < 0;
                    of = ((((uint32_t)ecx + 4u) ^ 0x1cu) & (((uint32_t)ecx + 4u) ^ ((uint32_t)ecx - 0x18u))) >> 0x1fu;
                    ecx = (uint32_t)ecx + 4u;
                    goto L_10208a3e;
                }
                edx = (uint32_t)edx + 1u;
            E_10208a5c:;
            }
        E_10208a63:;
            if (((struct o_102088b0_1 *)self)->f_10 != (uint32_t)ebx + 0x2100u)
            {
                eax = (uint32_t)ebx + 0x2100u;
                ecx = ((struct o_102088b0_1 *)self)->f_10;
            E_10208a7c:;
                esi = 2u;
                edi = 0x80808080u;
            L_10208a81:;
            E_10208a81:;
                l_28.f_0 = esi;
                l_2c = 0x1200u;
                t20 = ((uint32_t)eax & 0xffffff00u) | ((struct o_102088b0_1 *)self)->f_22;
                l_30.f_0 = t20;
                *out_edi = edi;
                *out_eax = t20;
                *out_ecx = ecx;
                *out_edx = edx;
                t21 = CheckUse_i_shared_step_a(t20, 0x1200u, esi, (*out_eax));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (l_10 != ((uint8_t)t21))
                {
                    eax = (uint8_t)t21;
                    ecx = t22;
                    edx = t23;
                    ebx = l_10;
                }
                else
                {
                    eax = (uint8_t)t21;
                    ecx = t22;
                    edx = t23;
                    ebx = l_10;
                E_10208aa0:;
                    edi = 0x80509050u;
                }
            E_10208aa5:;
                if (((int32_t)((uint32_t)esi + 1u)) < 14)
                {
                    esi = (uint32_t)esi + 1u;
                    goto L_10208a81;
                }
            E_10208aab:;
                if (edi == 0x80808080u)
                {
                E_10208ab3:;
                    if (l_11 == 0u)
                    {
                    E_10208abb:;
                        if (((int32_t)((struct o_101d1e90_v315 *)g_1066442c)->f_14_4) < 0)
                        {
                            edi = 0x80404040u;
                        }
                        else
                        {
                            eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_14_4;
                            ecx = g_1066442c;
                        E_10208acd:;
                            *out_edi = 0x80404040u;
                            *out_eax = eax;
                            t24 = (uint32_t)YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step((uintptr_t)((struct o_102088b0_v797 *)ecx), (*out_edx), out_ecx, out_edx);
                            if (t24 != ebx)
                            {
                                edi = 0x80404040u;
                            }
                            else
                            {
                            E_10208ad6:;
                                edi = 0x80509050u;
                            }
                        }
                    }
                }
            E_10208adb:;
                ebx = l_10;
            }
            else
            {
            E_10208a75:;
                edi = 0x80804020u;
            }
        E_10208adf:;
            l_28.f_0 = 0x80808080u;
            l_2c = (uint32_t)((uint32_t)ebx + 0x2100u);
            l_30.f_0 = 0x15u;
            l_34.f_0 = 0u;
            t25 = (struct o_101df730_v464 *)XI_NARROW((uint32_t)((struct o_102088b0_1 *)self)->f_c + ((uint32_t)((struct o_102088b0_1 *)self)->f_4 * 0x54u));
            *out_eax = ((uint32_t)((struct o_102088b0_1 *)self)->f_4 * 8u) - (uint32_t)((struct o_102088b0_1 *)self)->f_4;
            t26 = ((struct o_102088b0_1 *)self)->f_4;
            t27 = ((struct o_102088b0_1 *)self)->f_c;
            t28 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t25, 0x80808080u, 0u, 0x15u, (uint32_t)ebx + 0x2100u, t27, out_edx);
            t29 = (*out_edx);
            l_28.f_0 = edi;
            l_2c = (uint32_t)((uint32_t)ebx + 0x2100u);
            l_30.f_0 = 0x19u;
            l_34.f_0 = 1u;
            t30 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t25, edi, 1u, 0x19u, (uint32_t)ebx + 0x2100u, t29, out_edx);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            l_28.f_0 = 0x288u;
            l_2c = 0xeu;
            *out_ecx = t31;
            *out_edx = t32;
            t33 = StringPageDestroyAll((void *)(*out_ecx), 0x288u, (*out_edx), 0xeu, 0x288u, &pnx_callee_eax, out_ecx, out_edx);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            t25->f_4c = t33;
            t25->f_48 = (uint32_t)((uint32_t)ebx + 0x2100u);
            t36 = (uint32_t)((struct o_102088b0_1 *)self)->f_4 + 1u;
            t37 = l_10;
            ((struct o_102088b0_1 *)self)->f_4 = t36;
            eax = t36;
            ecx = t34;
            edx = t35;
            ebx = t37;
        }
    }
L_10208b38:;
E_10208b38:;
    l_10 = (uint32_t)((uint32_t)ebx + 1u);
    if (((int32_t)((uint32_t)ebx + 1u)) < 256)
    {
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_10 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_1020897c;
    }
E_10208b49:;
    ebx = l_20.f_0;
    esi = l_24.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_10208b4b:;
E_10208b4b:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = loc_18;
    return eax;
}

#undef l_10
#undef l_11
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(((a0) == 0x102088beu ? 1u : (a0) == 0x102088c5u ? 2u : (a0) == 0x102088d5u ? 3u : (a0) == 0x102088dcu ? 4u : (a0) == 0x102088ecu ? 5u : (a0) == 0x10208903u ? 6u : (a0) == 0x10208912u ? 7u : (a0) == 0x1020891bu ? 8u : (a0) == 0x10208924u ? 9u : (a0) == 0x1020893au ? 10u : (a0) == 0x10208964u ? 11u : (a0) == 0x1020896au ? 12u : (a0) == 0x10208973u ? 13u : (a0) == 0x1020897cu ? 14u : (a0) == 0x10208996u ? 15u : (a0) == 0x102089afu ? 16u : (a0) == 0x102089b8u ? 17u : (a0) == 0x102089c9u ? 18u : (a0) == 0x102089d1u ? 19u : (a0) == 0x102089e5u ? 20u : (a0) == 0x102089f6u ? 21u : (a0) == 0x102089fdu ? 22u : (a0) == 0x10208a0au ? 23u : (a0) == 0x10208a1au ? 24u : (a0) == 0x10208a21u ? 25u : (a0) == 0x10208a35u ? 26u : (a0) == 0x10208a3eu ? 27u : (a0) == 0x10208a48u ? 28u : (a0) == 0x10208a4eu ? 29u : (a0) == 0x10208a53u ? 30u : (a0) == 0x10208a5cu ? 31u : (a0) == 0x10208a5eu ? 32u : (a0) == 0x10208a63u ? 33u : (a0) == 0x10208a75u ? 34u : (a0) == 0x10208a7cu ? 35u : (a0) == 0x10208a81u ? 36u : (a0) == 0x10208aa0u ? 37u : (a0) == 0x10208aa5u ? 38u : (a0) == 0x10208aabu ? 39u : (a0) == 0x10208ab3u ? 40u : (a0) == 0x10208abbu ? 41u : (a0) == 0x10208acdu ? 42u : (a0) == 0x10208ad6u ? 43u : (a0) == 0x10208adbu ? 44u : (a0) == 0x10208adfu ? 45u : (a0) == 0x10208b38u ? 46u : (a0) == 0x10208b49u ? 47u : (a0) == 0x10208b4bu ? 48u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
