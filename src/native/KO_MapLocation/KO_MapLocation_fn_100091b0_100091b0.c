/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100091b0 */
#define XI_TYPED
#include "KO_MapLocation_fn_100091b0_100091b0.h"
#include "fn_10312800_10312800.h"

uint32_t KO_MapLocation_fn_100091b0(uint32_t pnx_entry, struct o_100091b0_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100091b0_1 *machine_ebp, uintptr_t machine_ebx, void *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_680 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1664)))
#define l_67c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1660)))
#define l_678 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1656)))
#define l_674 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1652)))
#define l_670 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1648)))
#define l_66c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1644)))
#define l_668 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1640)))
#define l_664 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1636)))
#define l_660 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1632)))
#define l_65c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1628)))
#define l_658 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1624)))
#define l_654 (*(uintptr_t **)(uintptr_t)(xi_my + (-1620)))
#define l_64c (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-1612)))
#define l_63c (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-1596)))
#define l_62c (*(struct o_n23008 *)(uintptr_t)(xi_my + (-1580)))
#define l_42c (*(struct o_100091b0_v981 *)(uintptr_t)(xi_my + (-1068)))
#else
    struct o_10005a40_v6732 l_680;
    struct o_10005a40_v6732 l_67c;
    struct o_100013c0_t3 l_678;
    struct o_10005a40_v6732 l_674;
    struct o_10005a40_v6732 l_670;
    struct o_10005a40_v6732 l_66c;
    struct o_10005a40_v6732 l_668;
    struct o_10005a40_v6732 l_664;
    struct o_10005a40_v6732 l_660;
    struct o_10005a40_v6732 l_65c;
    struct o_10005a40_v6732 l_658;
    uintptr_t *l_654;
    struct o_10003710_v59 l_64c;
    struct o_10003710_v59 l_63c;
    struct o_n23008 l_62c;
    struct o_100091b0_v981 l_42c;
#endif
    uintptr_t pnx_callee_df = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_654;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100091b0_v924 *t1;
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
    uintptr_t t23;
    struct o_100091b0_v977 **t24;
    struct o_100091b0_v977 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10001520_v17 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10001520_v17 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    struct o_10001520_v178 *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t *t43;
    uint32_t t44;
    struct o_10001520_v178 *t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t *t48;
    uintptr_t t49;
    struct o_100091b0_v924 *t5;
    uint32_t t6;
    uint32_t t7;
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
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100091cc;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100091f2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009206;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009216;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009229;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009237;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009243;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_1000925d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009266;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009272;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_1000927b;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009287;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_1000928e;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009296;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_1000929d;
        case 16:
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092a9;
        case 17:
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092b0;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092c3;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092cd;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092d2;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092d8;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092df;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092e4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092eb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092f1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092f8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_100092fe;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_664.f_0;
            in_esi = l_660.f_0;
            in_ebp = l_65c.f_0;
            in_ebx = l_658.f_0;
            *out_ebp = l_65c.f_0;
            *out_ebx = l_658.f_0;
            *out_edi = l_664.f_0;
            *out_esi = l_660.f_0;
            goto E_10009305;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009325;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000933c;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009343;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000934b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009351;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009361;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000937b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000937f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009388;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000938f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093a9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093ad;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093b6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093bd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093d4;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093d8;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093e1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093e8;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100093fd;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009401;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000940b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009420;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009424;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000942e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009436;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000943d;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009444;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000944b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009454;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000945b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009477;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009484;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000948b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094a7;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094af;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094bb;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094c2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094ce;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094db;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094e2;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094ef;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100094fb;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009506;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_10009515;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_10009517;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_10009526;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10009560;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_10009578;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000957a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_10009589;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_1000958b;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_1000959a;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100095d5;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_100095ed;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_654 = (uintptr_t)l_654;
            goto E_100095f7;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100095ff;
        default:
            break;
    }
    l_658.f_0 = in_ebx;
    l_65c.f_0 = in_ebp;
    l_660.f_0 = in_esi;
    l_664.f_0 = in_edi;
    l_668.f_0 = (uintptr_t)(&self->a_834[0]);
    t1 = self->f_c;
    l_66c.f_0 = (uintptr_t)t1;
    XI_CALL_AT(-1636, (uintptr_t)t1->f_0->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t1->f_0, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&self->a_834[0]));
E_100091cc:;
    self->f_924 = 8u;
    self->f_928 = 1u;
    if (((uint32_t)self->f_850 & 0x10000u) == 0u)
    {
    E_10009206:;
        self->f_924 = 0x10u;
        self->f_928 = 2u;
    }
    else
    {
    E_100091f2:;
        self->f_908_1 = (uint8_t)1u;
        self->f_924 = 8u;
        self->f_928 = 1u;
    }
E_10009216:;
    if ((uint32_t)self->f_8f8 >= 0xfffe0101u)
    {
    E_10009229:;
        self->f_909_1 = (uint8_t)1u;
        self->f_90c_2 = (uint16_t)0x101u;
    }
E_10009237:;
    if ((uint32_t)self->f_900 >= 0xffff0101u)
    {
    E_10009243:;
        self->f_90a_1 = (uint8_t)1u;
        self->f_90e_2 = (uint16_t)0x101u;
        if ((uint32_t)self->f_900 >= 0xffff0104u)
        {
        E_1000925d:;
            self->f_90e_2 = (uint16_t)0x104u;
        }
    E_10009266:;
        if ((uint32_t)self->f_900 >= 0xffff0200u)
        {
        E_10009272:;
            self->f_90e_2 = (uint16_t)0x200u;
        }
    }
E_1000927b:;
    if (((uint32_t)self->f_854 & 0x800u) != 0u)
    {
    E_10009287:;
        self->f_913_1 = (uint8_t)1u;
    }
E_1000928e:;
    if ((((uint32_t)self->f_854 >> 8u) & 4u) != 0u)
    {
    E_10009296:;
        self->f_914_1 = (uint8_t)1u;
    }
E_1000929d:;
    if (((uint32_t)self->f_840 & 0x20000u) != 0u)
    {
    E_100092a9:;
        self->f_915_1 = (uint8_t)1u;
    }
E_100092b0:;
    t2 = self->f_8e0;
    self->f_918 = t2;
    if (((uint32_t)self->f_858_4 & 0x20000u) != 0u)
    {
    E_100092c3:;
        if (((uint32_t)self->f_874 & 0x4000000u) != 0u)
        {
            eax = self->f_874;
        E_100092cd:;
            if ((((uint32_t)eax >> 8u) & 4u) != 0u)
            {
            E_100092d2:;
                if ((uint32_t)self->f_8a0 >= 2u)
                {
                E_100092d8:;
                    self->f_92c_1 = (uint8_t)1u;
                }
            }
        }
    }
E_100092df:;
    if (((uint32_t)self->f_870_4 & 0x800u) != 0u)
    {
    E_100092e4:;
        self->f_921_1 = (uint8_t)1u;
    }
E_100092eb:;
    if ((self->f_870_1 & 2u) != 0u)
    {
    E_100092f1:;
        self->f_930_1 = (uint8_t)1u;
    }
E_100092f8:;
    if ((self->f_870_1 & 0x20u) != 0u)
    {
    E_100092fe:;
        self->f_931_1 = (uint8_t)1u;
    }
E_10009305:;
    t3 = self->f_88c;
    self->f_934 = t3;
    t4 = self->f_890;
    t5 = self->f_c;
    self->f_938 = t4;
    l_668.f_0 = (uintptr_t)(&l_63c);
    l_66c.f_0 = (uintptr_t)t5;
    XI_CALL_AT(-1636, (uintptr_t)t5->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_63c), (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)(&l_63c));
E_10009325:;
    t6 = ((struct o_100013c0_t3 *)&l_63c.p_c)->f_0;
    self->f_830 = 0x20u;
    if ((t6 - 0x15u) > 4u)
    {
        goto L_10009351;
    }
    eax = t6 - 0x15u;
E_1000933c:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_10009343;
        case 2:
            ;
        case 3:
            ;
        case 4:
            goto L_1000934b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10009343:;
E_10009343:;
    self->f_830 = 0x20u;
L_10009351:;
E_10009351:;
    l_668.f_0 = (uintptr_t)(&l_64c);
    l_66c.f_0 = 0u;
    t8 = (uintptr_t)self->f_8;
    l_670.f_0 = t8;
    XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)(&l_64c));
E_10009361:;
    l_668.f_0 = 0x31545844u;
    l_66c.f_0 = 3u;
    l_670.f_0 = 0u;
    t9 = ((struct o_100013c0_t3 *)&l_64c.p_c)->f_0;
    l_674.f_0 = t9;
    l_678.f_0 = 1u;
    l_67c.f_0 = 0u;
    t10 = (uintptr_t)self->f_8;
    l_680.f_0 = t10;
    *out_eax = t10;
    t11 = XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 7u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0x31545844u);
    eax = t11;
E_1000937b:;
    if (((int32_t)eax) >= 0)
    {
    E_10009388:;
        self->f_910_1 = (uint8_t)1u;
    }
    else
    {
    E_1000937f:;
        self->f_910_1 = (uint8_t)0u;
    }
E_1000938f:;
    l_668.f_0 = 0x33545844u;
    l_66c.f_0 = 3u;
    l_670.f_0 = 0u;
    t12 = ((struct o_100013c0_t3 *)&l_64c.p_c)->f_0;
    l_674.f_0 = t12;
    l_678.f_0 = 1u;
    l_67c.f_0 = 0u;
    t13 = (uintptr_t)self->f_8;
    l_680.f_0 = t13;
    *out_eax = t13;
    t14 = XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 7u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0x33545844u);
    eax = t14;
E_100093a9:;
    if (((int32_t)eax) >= 0)
    {
    E_100093b6:;
        self->f_911_1 = (uint8_t)1u;
    }
    else
    {
    E_100093ad:;
        self->f_911_1 = (uint8_t)0u;
    }
E_100093bd:;
    l_668.f_0 = 0x29u;
    l_66c.f_0 = 3u;
    l_670.f_0 = 0u;
    t15 = ((struct o_100013c0_t3 *)&l_64c.p_c)->f_0;
    l_674.f_0 = t15;
    l_678.f_0 = 1u;
    l_67c.f_0 = 0u;
    t16 = (uintptr_t)self->f_8;
    l_680.f_0 = t16;
    *out_eax = t16;
    t17 = XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 7u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0x29u);
    eax = t17;
E_100093d4:;
    if (((int32_t)eax) >= 0)
    {
    E_100093e1:;
        self->f_912_1 = (uint8_t)1u;
    }
    else
    {
    E_100093d8:;
        self->f_912_1 = (uint8_t)0u;
    }
E_100093e8:;
    l_668.f_0 = 2u;
    l_66c.f_0 = 0u;
    t18 = ((struct o_100013c0_t3 *)&l_64c.p_c)->f_0;
    l_670.f_0 = t18;
    l_674.f_0 = 1u;
    l_678.f_0 = 0u;
    t19 = (uintptr_t)self->f_8;
    l_67c.f_0 = t19;
    *out_eax = t19;
    t20 = XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 6u, (uintptr_t)t19, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)2u);
    eax = t20;
E_100093fd:;
    if (((int32_t)eax) >= 0)
    {
    E_10009401:;
        self->f_91c = 2u;
    }
E_1000940b:;
    l_668.f_0 = 4u;
    l_66c.f_0 = 0u;
    t21 = ((struct o_100013c0_t3 *)&l_64c.p_c)->f_0;
    l_670.f_0 = t21;
    l_674.f_0 = 1u;
    l_678.f_0 = 0u;
    t22 = (uintptr_t)self->f_8;
    l_67c.f_0 = t22;
    *out_eax = t22;
    t23 = XI_CALL_AT(-1636, (uintptr_t)(*self->f_8)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 6u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)4u);
    eax = t23;
E_10009420:;
    if (((int32_t)eax) >= 0)
    {
    E_10009424:;
        self->f_91c = 4u;
    }
E_1000942e:;
    if (!(((uint32_t)self->f_858_4 >> 8u) & 1u))
    {
        eax = self->f_858_4;
    }
    else
    {
        eax = self->f_858_4;
    E_10009436:;
        self->f_92d_1 = (uint8_t)1u;
    }
E_1000943d:;
    if (((int8_t)self->f_858_1) < 0)
    {
    E_10009444:;
        self->f_92e_1 = (uint8_t)1u;
    }
E_1000944b:;
    if (((uint32_t)self->f_858_4 & 0x10000u) != 0u)
    {
    E_10009454:;
        self->f_92f_1 = (uint8_t)1u;
    }
E_1000945b:;
    l_668.f_0 = (uintptr_t)(&l_42c);
    t24 = self->f_8;
    self->f_920_1 = (uint8_t)0u;
    l_66c.f_0 = 2u;
    l_670.f_0 = 0u;
    l_674.f_0 = (uintptr_t)t24;
    *out_eax = (uintptr_t)t24;
    *out_edx = (uintptr_t)(&l_42c);
    t25 = *t24;
    t26 = XI_CALL_AT(-1636, (uintptr_t)t25->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)(&l_42c));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_10009477:;
    if ((*((uint32_t *)&l_42c.p_408)) == 0x1002u)
    {
    E_10009484:;
        self->f_920_1 = (uint8_t)1u;
    }
E_1000948b:;
    l_668.f_0 = (uintptr_t)(g_10456568);
    l_66c.f_0 = 0x104u;
    self->f_a00 = 0xffffffffu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = XI_CALL_AT(-1636, (uintptr_t)g_10329118, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)(g_10456568));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100094a7:;
    if (eax == 0)
    {
        goto L_1000957a;
    }
E_100094af:;
    l_668.f_0 = 0x5cu;
    l_66c.f_0 = (uintptr_t)(g_10456568);
    *out_eax = eax;
    *out_edx = edx;
    t32 = ((struct o_10001520_v17 *)fn_10312800((struct x_menu_conf1 *)(g_10456568), 0x5cu, in_df, &pnx_callee_df));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = (uintptr_t)t32;
    ecx = t33;
    edx = t34;
E_100094bb:;
    if (eax != 0)
    {
        ebx = 0u;
        goto L_100094db;
    }
E_100094c2:;
    l_668.f_0 = 0x2fu;
    l_66c.f_0 = (uintptr_t)(g_10456568);
    *out_eax = eax;
    *out_edx = edx;
    t35 = ((struct o_10001520_v17 *)fn_10312800((struct x_menu_conf1 *)(g_10456568), 0x2fu, in_df, &pnx_callee_df));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = (uintptr_t)t35;
    ecx = t36;
    edx = t37;
E_100094ce:;
    if (eax == 0)
    {
        goto L_100095f7;
    }
    ebx = 1u;
L_100094db:;
E_100094db:;
    if (((struct o_100091b0_v1013 *)eax)->f_1_1 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100091b0_v1013 *)eax)->f_1_1;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100091b0_v1013 *)eax)->f_1_1;
    E_100094e2:;
        edi = (uintptr_t)((struct o_100091b0_v1018 *)eax);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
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
        if (((uint8_t)ebx) == 0u)
        {
        E_100094fb:;
            t38 = g_1034f8e0.f_0_2;
            *((uint16_t *)((unsigned char *)((void *)edi) - 1)) = (uint16_t)((uint16_t)t38);
            ecx = ((uint32_t)ecx & 0xffff0000u) | t38;
        }
        else
        {
        E_100094ef:;
            *((uint16_t *)((unsigned char *)((void *)edi) - 1)) = (uint16_t)g_1034ffb8.f_0_2;
        }
    }
E_10009506:;
    l_654 = &self->a_a04[0];
    ebx = (uintptr_t)(&g_1034fbb0);
    loc_654 = (uintptr_t)(&self->a_a04[0]);
L_10009515:;
E_10009515:;
    eax = 0u;
L_10009517:;
E_10009517:;
    t39 = g_10456568[(int32_t)((uint32_t)eax)];
    l_62c.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t39);
    if (((uint8_t)t39) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t39;
        goto L_10009517;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t39;
E_10009526:;
    edi = (uintptr_t)((struct x_menu_conf1 *)ebx);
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
    t40 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    edi = (uintptr_t)(&l_62c);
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
    esi = (uintptr_t)t40;
    edi = edi - 1u;
    ecx = (~((uint32_t)ecx)) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_668.f_0 = (uintptr_t)(&l_62c);
    ecx = (~((uint32_t)ecx)) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_eax = (uintptr_t)(&l_62c);
    *out_edx = ~((uint32_t)ecx);
    t41 = XI_CALL_AT(-1636, (uintptr_t)g_10329378, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_62c));
    t42 = (uint32_t)(*out_edx);
    eax = t41;
    edx = t42;
E_10009560:;
    t43 = l_654;
    *t43 = eax;
    l_654 = t43 + (1);
    if (((int32_t)((uint32_t)ebx + 0x20u)) < (uintptr_t)(&g_1034fdf0))
    {
        ecx = (uintptr_t)(t43 + (1));
        ebx = (uint32_t)ebx + 0x20u;
        loc_654 = (uintptr_t)(t43 + (1));
        goto L_10009515;
    }
    ecx = (uintptr_t)(t43 + (1));
E_10009578:;
L_100095ed:;
E_100095ed:;
    self->f_a4c = 0u;
L_100095f7:;
E_100095f7:;
    l_668.f_0 = 0u;
    *out_eax = eax;
    t49 = XI_CALL_AT(-1636, (uintptr_t)g_10329380, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    eax = t49;
E_100095ff:;
    *out_ebx = l_658.f_0;
    *out_esi = l_660.f_0;
    *out_edi = l_664.f_0;
    *out_ebp = l_65c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1000934b:;
E_1000934b:;
    self->f_830 = 0x10u;
    goto L_10009351;
L_1000957a:;
E_1000957a:;
    l_654 = &self->a_a04[0];
    ecx = (uintptr_t)(&self->a_a04[0]);
    ebx = (uintptr_t)(&g_1034fbb0);
    loc_654 = (uintptr_t)(&self->a_a04[0]);
L_10009589:;
E_10009589:;
    eax = 0u;
L_1000958b:;
E_1000958b:;
    t44 = g_10456568[(int32_t)((uint32_t)eax)];
    l_62c.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t44);
    if (((uint8_t)t44) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t44;
        goto L_1000958b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t44;
E_1000959a:;
    edi = (uintptr_t)((struct x_menu_conf1 *)ebx);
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
    l_668.f_0 = 0x7f00u;
    t45 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
    edi = (uintptr_t)(&l_62c);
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
    esi = (uintptr_t)t45;
    edi = edi - 1u;
    ecx = (~((uint32_t)ecx)) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_66c.f_0 = eax;
    ecx = (~((uint32_t)ecx)) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_eax = eax;
    *out_edx = ~((uint32_t)ecx);
    t46 = XI_CALL_AT(-1636, (uintptr_t)g_1032937c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0x7f00u);
    t47 = (uint32_t)(*out_edx);
    eax = t46;
    edx = t47;
E_100095d5:;
    t48 = l_654;
    *t48 = eax;
    l_654 = t48 + (1);
    if (((int32_t)((uint32_t)ebx + 0x20u)) < (uintptr_t)(&g_1034fdf0))
    {
        ecx = (uintptr_t)(t48 + (1));
        ebx = (uint32_t)ebx + 0x20u;
        loc_654 = (uintptr_t)(t48 + (1));
        goto L_10009589;
    }
    ecx = (uintptr_t)(t48 + (1));
    goto L_100095ed;
    return 0u;
}

#undef l_42c
#undef l_62c
#undef l_63c
#undef l_64c
#undef l_654
#undef l_658
#undef l_65c
#undef l_660
#undef l_664
#undef l_668
#undef l_66c
#undef l_670
#undef l_674
#undef l_678
#undef l_67c
#undef l_680

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_100091b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) KO_MapLocation_fn_100091b0(((a0) == 0x100091ccu ? 1u : (a0) == 0x100091f2u ? 2u : (a0) == 0x10009206u ? 3u : (a0) == 0x10009216u ? 4u : (a0) == 0x10009229u ? 5u : (a0) == 0x10009237u ? 6u : (a0) == 0x10009243u ? 7u : (a0) == 0x1000925du ? 8u : (a0) == 0x10009266u ? 9u : (a0) == 0x10009272u ? 10u : (a0) == 0x1000927bu ? 11u : (a0) == 0x10009287u ? 12u : (a0) == 0x1000928eu ? 13u : (a0) == 0x10009296u ? 14u : (a0) == 0x1000929du ? 15u : (a0) == 0x100092a9u ? 16u : (a0) == 0x100092b0u ? 17u : (a0) == 0x100092c3u ? 18u : (a0) == 0x100092cdu ? 19u : (a0) == 0x100092d2u ? 20u : (a0) == 0x100092d8u ? 21u : (a0) == 0x100092dfu ? 22u : (a0) == 0x100092e4u ? 23u : (a0) == 0x100092ebu ? 24u : (a0) == 0x100092f1u ? 25u : (a0) == 0x100092f8u ? 26u : (a0) == 0x100092feu ? 27u : (a0) == 0x10009305u ? 28u : (a0) == 0x10009325u ? 29u : (a0) == 0x1000933cu ? 30u : (a0) == 0x10009343u ? 31u : (a0) == 0x1000934bu ? 32u : (a0) == 0x10009351u ? 33u : (a0) == 0x10009361u ? 34u : (a0) == 0x1000937bu ? 35u : (a0) == 0x1000937fu ? 36u : (a0) == 0x10009388u ? 37u : (a0) == 0x1000938fu ? 38u : (a0) == 0x100093a9u ? 39u : (a0) == 0x100093adu ? 40u : (a0) == 0x100093b6u ? 41u : (a0) == 0x100093bdu ? 42u : (a0) == 0x100093d4u ? 43u : (a0) == 0x100093d8u ? 44u : (a0) == 0x100093e1u ? 45u : (a0) == 0x100093e8u ? 46u : (a0) == 0x100093fdu ? 47u : (a0) == 0x10009401u ? 48u : (a0) == 0x1000940bu ? 49u : (a0) == 0x10009420u ? 50u : (a0) == 0x10009424u ? 51u : (a0) == 0x1000942eu ? 52u : (a0) == 0x10009436u ? 53u : (a0) == 0x1000943du ? 54u : (a0) == 0x10009444u ? 55u : (a0) == 0x1000944bu ? 56u : (a0) == 0x10009454u ? 57u : (a0) == 0x1000945bu ? 58u : (a0) == 0x10009477u ? 59u : (a0) == 0x10009484u ? 60u : (a0) == 0x1000948bu ? 61u : (a0) == 0x100094a7u ? 62u : (a0) == 0x100094afu ? 63u : (a0) == 0x100094bbu ? 64u : (a0) == 0x100094c2u ? 65u : (a0) == 0x100094ceu ? 66u : (a0) == 0x100094dbu ? 67u : (a0) == 0x100094e2u ? 68u : (a0) == 0x100094efu ? 69u : (a0) == 0x100094fbu ? 70u : (a0) == 0x10009506u ? 71u : (a0) == 0x10009515u ? 72u : (a0) == 0x10009517u ? 73u : (a0) == 0x10009526u ? 74u : (a0) == 0x10009560u ? 75u : (a0) == 0x10009578u ? 76u : (a0) == 0x1000957au ? 77u : (a0) == 0x10009589u ? 78u : (a0) == 0x1000958bu ? 79u : (a0) == 0x1000959au ? 80u : (a0) == 0x100095d5u ? 81u : (a0) == 0x100095edu ? 82u : (a0) == 0x100095f7u ? 83u : (a0) == 0x100095ffu ? 84u : 0u), (struct o_100091b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_100091b0_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (void *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
