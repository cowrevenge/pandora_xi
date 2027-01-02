/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SelectMenuProc_step_SYS_getWorldName_10244c30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwNetLoginPhase_1023b550.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "NT_SYS_setGMWorldNo_100dba90.h"

uint32_t SelectMenuProc_step_SYS_getWorldName(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244c5a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244c9a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244ca6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cbc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cc2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cca;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cce;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cd8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244ce2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244ce6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244ceb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244cf3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244d52;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244d63;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244d76;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244d84;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10244d96;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10244da7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10244dcf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10244df4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10244dfb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10244e04;
        default:
            break;
    }
    t1 = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t4 = (uint32_t)NT_NT_SYS_getWorldName(t1, (*out_eax), out_ecx, out_edx);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_10244c5a:;
    t6 = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
    ((struct o_10164b80_v210 *)t6)->f_30 = 0u;
    ((struct o_10164b80_v210 *)t6)->f_a5e1 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t6)->f_18 = 0u;
    ((struct o_10164b80_v210 *)t6)->f_20 = (uint8_t)0u;
    ((struct o_10164b80_v210 *)t6)->f_a5e0 = (uint8_t)2u;
    ((struct o_10164b80_v210 *)t6)->f_a5dc = 0u;
    ((struct o_10164b80_v210 *)t6)->f_a5d4 = 0u;
    ((struct o_10164b80_v210 *)t6)->f_a5d8 = 0u;
    ((struct o_10164b80_v210 *)t6)->f_14 = 0u;
    ebx = 1u;
    ebp = t6;
    loc_4 = eax;
    eax = 0u;
    loc_8 = 1u;
L_10244c9a:;
E_10244c9a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, ebx, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    eax = t7;
E_10244ca6:;
    esi = eax;
    edi = (uintptr_t)(&g_103881b8);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        edx = 0u;
        goto L_10244d52;
    }
E_10244cbc:;
    ecx = eax;
    edx = 0u;
    esi = loc_4;
L_10244cc2:;
E_10244cc2:;
    if ((*((uint8_t *)ecx)) != (*((uint8_t *)esi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
        cf = (*((uint8_t *)ecx)) < (*((uint8_t *)esi));
        goto L_10244ce6;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)ecx));
E_10244cca:;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10244ce2;
    }
E_10244cce:;
    if (((struct o_1005e290_0 *)ecx)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
        cf = ((struct o_1005e290_0 *)ecx)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_10244ce6;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
E_10244cd8:;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uint32_t)ecx + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_10244cc2;
    }
L_10244ce2:;
E_10244ce2:;
    ecx = 0u;
L_10244ceb:;
E_10244ceb:;
    if (ecx == 0)
    {
        ebx = loc_8;
        goto L_10244d52;
    }
    ebx = loc_8;
E_10244cf3:;
    esi = eax;
    edi = (uintptr_t)(((unsigned char *)((struct o_10244c30_v351 *)ebp) + XI_BY(0x38, 0x3c) + ((int32_t)((uint32_t)((struct o_10244c30_v351 *)ebp)->f_a5dc)) * XI_BY(212, 216)));
    ecx = 0x32u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)((struct o_10244c30_v351 *)ebp) + XI_BY(0x100, 0x104) + ((int32_t)((uint32_t)((struct o_10244c30_v351 *)ebp)->f_a5dc)) * XI_BY(212, 216)) = (uint8_t)0u;
    t8 = ((struct o_10244c30_v351 *)ebp)->f_a5dc;
    *(uintptr_t *)((unsigned char *)((struct o_10244c30_v351 *)ebp) + 52 + ((int32_t)((uint32_t)t8)) * XI_BY(212, 216)) = ebx;
    t9 = (uint32_t)((struct o_10244c30_v351 *)ebp)->f_a5dc + 1u;
    ((struct o_10244c30_v351 *)ebp)->f_a5dc = t9;
    if (((int32_t)t9) >= 200)
    {
        eax = t9;
        edx = ((uint32_t)t8 * 0x36u) - (uint32_t)t8;
        goto L_10244d63;
    }
    eax = t9;
    edx = ((uint32_t)t8 * 0x36u) - (uint32_t)t8;
L_10244d52:;
E_10244d52:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 200)
    {
        loc_8 = (uint32_t)ebx + 1u;
        ebx = (uint32_t)ebx + 1u;
        goto L_10244c9a;
    }
    ebx = (uint32_t)ebx + 1u;
L_10244d63:;
E_10244d63:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103883c8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_10244d76:;
    t12 = (*((uintptr_t *)&g_10668c78.a_0[0].p_38c)) + 0x30u;
    *out_eax = t12;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t13 = (XI_AT(-32) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t12, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10244d84:;
    (XI_AT(-32) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883c8), (*out_esi), out_edx));
E_10244d96:;
    if (((struct o_10164b80_v210 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_38c)))->f_14 != 0)
    {
        goto L_10244e04;
    }
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_38c);
E_10244da7:;
    t15 = ((struct o_10244c30_v418 *)ecx)->a_34[((int32_t)(((struct o_10244c30_v418 *)ecx)->f_a5d4) + (int32_t)(((struct o_10244c30_v418 *)ecx)->f_a5d8))].f_0;
    (NT_SYS_setGMWorldNo(t15, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
E_10244dcf:;
    t16 = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    *out_eax = t16;
    {
        l_18.f_0 = 1u;
        t17 = (uint32_t)(XI_AT(-32) IwNetLoginPhase(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 6u, t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t17;
E_10244df4:;
    if (eax != 0)
    {
        goto L_10244e04;
    }
E_10244dfb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10244ce6:;
E_10244ce6:;
    ecx = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_10244ceb;
L_10244e04:;
E_10244e04:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SelectMenuProc_step_SYS_getWorldName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) SelectMenuProc_step_SYS_getWorldName(((a0) == 0x10244c5au ? 1u : (a0) == 0x10244c9au ? 2u : (a0) == 0x10244ca6u ? 3u : (a0) == 0x10244cbcu ? 4u : (a0) == 0x10244cc2u ? 5u : (a0) == 0x10244ccau ? 6u : (a0) == 0x10244cceu ? 7u : (a0) == 0x10244cd8u ? 8u : (a0) == 0x10244ce2u ? 9u : (a0) == 0x10244ce6u ? 10u : (a0) == 0x10244cebu ? 11u : (a0) == 0x10244cf3u ? 12u : (a0) == 0x10244d52u ? 13u : (a0) == 0x10244d63u ? 14u : (a0) == 0x10244d76u ? 15u : (a0) == 0x10244d84u ? 16u : (a0) == 0x10244d96u ? 17u : (a0) == 0x10244da7u ? 18u : (a0) == 0x10244dcfu ? 19u : (a0) == 0x10244df4u ? 20u : (a0) == 0x10244dfbu ? 21u : (a0) == 0x10244e04u ? 22u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
