/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10007860 */
#define XI_TYPED
#include "Input_HandleChar_10007860.h"
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_1015dd50.h"
#include "CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a_1015dd70.h"
#include "TextInputFiles_OnChar_101b36f0.h"
#include "fn_10312c1b_10312c1b.h"
#include "free_allshl_fragment_10312b13_10312b13.h"

void Input_HandleChar(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10007860_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6146 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100669d0_v1636 l_104;
    struct o_10001520_v178 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10007860_v525 *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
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
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_10007889;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_10007896;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078a7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078ac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078b1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078ba;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078d8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100078fe;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000790a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000791e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007935;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007943;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007967;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000798e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007998;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100079bf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100079e6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100079ee;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100079f4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007a0c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007a18;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007a34;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007a46;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007a8d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007ac7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            goto E_10007ad2;
        default:
            break;
    }
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_esi;
    l_110.f_0 = in_edi;
    l_114.f_0 = arg1;
    t1 = g_10662d40;
    ((XI_AT(-280) TextInputFiles_OnChar_101b36f0(in_eax, (struct o_101b36f0_1 *)t1, in_edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), arg1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_10578490 == 0)
    {
        loc_108 = in_ebx;
        loc_10c = in_esi;
        loc_110 = in_edi;
        goto L_10007ad2;
    }
    ecx = t2;
    edx = t3;
E_10007889:;
    if (g_1062193c == 0)
    {
        loc_108 = in_ebx;
        loc_10c = in_esi;
        loc_110 = in_edi;
        goto L_10007ad2;
    }
    eax = g_1062193c;
E_10007896:;
    l_114.f_0 = arg1;
    *out_eax = eax;
    {
        l_110.f_0 = in_edi;
        l_10c.f_0 = in_esi;
        *out_ecx = ecx;
        t4 = (XI_AT(-280) fn_10312c1b(arg1, out_ecx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        goto L_10007a18;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_100078a7:;
    if (arg1 == 8u)
    {
        goto L_1000790a;
    }
E_100078ac:;
    if (arg1 == 0xdu)
    {
        goto L_100078d8;
    }
E_100078b1:;
    if (arg1 != 0x1bu)
    {
        goto L_10007a0c;
    }
L_100078ba:;
E_100078ba:;
    edi = (uintptr_t)(&g_10578490->p_14);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_108.f_0;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = in_ebp;
    return;
L_100078d8:;
E_100078d8:;
    l_114.f_0 = 0xdu;
    (XI_AT(-344) CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a((struct o_1015dd70_0 *)(&g_10621838), (*out_eax), 0xdu, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (uintptr_t)(&g_10578490->p_14);
    edi = t8;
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        goto L_10007ad2;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = t8;
E_100078fe:;
    l_114.f_0 = eax;
    l_118.f_0 = edx;
    XI_CALL_AT(-272, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edx, (uintptr_t)eax);
    goto L_100078ba;
L_1000790a:;
E_1000790a:;
    if (g_10578490->f_114 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10578490->f_114;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10578490->f_114;
        esi = (uintptr_t)g_10578490;
    E_1000791e:;
        t9 = (uint32_t)((int8_t)((struct o_10007860_v404 *)esi)->a_12[(uint8_t)eax]);
        l_114.f_0 = t9;
        *out_eax = t9;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            t10 = (free_allshl_fragment_10312b13(t9, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 == 0)
        {
            ecx = t11;
            goto L_10007998;
        }
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10007935:;
        if (((struct o_10007860_v423 *)esi)->f_114 <= 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10007860_v423 *)esi)->f_114;
            goto L_100079f4;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10007860_v423 *)esi)->f_114;
    E_10007943:;
        ((struct o_10007860_v428 *)esi)->a_12[(uint8_t)eax] = (uint8_t)0u;
        t13 = ((struct o_10007860_v428 *)esi)->f_114;
        edi = (uintptr_t)(&((struct o_10007860_v428 *)esi)->a_14[((struct o_10007860_v428 *)esi)->f_114]);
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
        if ((~((uint32_t)ecx)) == 1u)
        {
            edx = t13;
            goto L_1000798e;
        }
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t13;
        ebx = 0u;
    L_10007967:;
    E_10007967:;
        t14 = ((struct o_10007860_v446 *)esi)->a_14[(int32_t)((uint32_t)ebx + (uint32_t)edx)].f_0;
        *(uint8_t *)((unsigned char *)((struct o_10007860_v446 *)esi) + 18 + ((int32_t)((uint32_t)ebx + (uint32_t)edx))) = (uint8_t)((uint8_t)t14);
        t15 = ((struct o_10007860_v446 *)esi)->f_114;
        edi = (uintptr_t)(&((struct o_10007860_v446 *)esi)->a_14[((struct o_10007860_v446 *)esi)->f_114]);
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
        if (((uint32_t)ebx + 1u) < ((~((uint32_t)ecx)) - 1u))
        {
            ecx = (~((uint32_t)ecx)) - 1u;
            edx = t15;
            ebx = (uint32_t)ebx + 1u;
            goto L_10007967;
        }
        edx = t15;
    L_1000798e:;
    E_1000798e:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((struct o_10007860_v423 *)esi)->f_114 + 0xfeu));
    L_100079ee:;
    E_100079ee:;
        ((struct o_10007860_v423 *)esi)->f_114 = (uint8_t)((uint8_t)eax);
    }
L_100079f4:;
E_100079f4:;
    l_114.f_0 = 8u;
    (XI_AT(-344) CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar_a((struct o_1015dd70_0 *)(&g_10621838), (*out_eax), 8u, out_ecx, out_edx));
    *out_ebx = l_108.f_0;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = in_ebp;
    return;
L_10007998:;
E_10007998:;
    ((struct o_10007860_v475 *)esi)->a_13[((struct o_10007860_v475 *)esi)->f_114] = (uint8_t)0u;
    t16 = ((struct o_10007860_v475 *)esi)->f_114;
    edi = (uintptr_t)(&((struct o_10007860_v475 *)esi)->a_14[((struct o_10007860_v475 *)esi)->f_114]);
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        edx = t16;
        goto L_100079e6;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
    edx = t16;
    ebx = 0u;
L_100079bf:;
E_100079bf:;
    t17 = ((struct o_10007860_v446 *)esi)->a_14[(int32_t)((uint32_t)ebx + (uint32_t)edx)].f_0;
    *(uint8_t *)((unsigned char *)((struct o_10007860_v446 *)esi) + 19 + ((int32_t)((uint32_t)ebx + (uint32_t)edx))) = (uint8_t)((uint8_t)t17);
    t18 = ((struct o_10007860_v446 *)esi)->f_114;
    edi = (uintptr_t)(&((struct o_10007860_v446 *)esi)->a_14[((struct o_10007860_v446 *)esi)->f_114]);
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
    if (((uint32_t)ebx + 1u) < ((~((uint32_t)ecx)) - 1u))
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t18;
        ebx = (uint32_t)ebx + 1u;
        goto L_100079bf;
    }
    edx = t18;
L_100079e6:;
E_100079e6:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((struct o_10007860_v423 *)esi)->f_114 - 1u));
    goto L_100079ee;
L_10007a0c:;
E_10007a0c:;
    if ((uint32_t)arg1 < 0x80u)
    {
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        goto L_10007ad2;
    }
L_10007a18:;
E_10007a18:;
    t19 = g_10578490;
    edi = (uintptr_t)(&g_10578490->p_14);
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
    if (((uint8_t)((~((uint32_t)ecx)) - 1u)) >= 0xffu)
    {
        edx = (uintptr_t)t19;
    }
    else
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = (uintptr_t)t19;
    E_10007a34:;
        t20 = ((struct o_10007860_v423 *)edx)->f_114;
        l_104.f_0_1 = (uint8_t)((uint8_t)(((uint8_t)ecx) - t20));
        if (((uint8_t)ecx) == ((uint8_t)t20))
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t20;
            ebx = l_104.f_0_4;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t20;
            ebx = l_104.f_0_4;
        E_10007a46:;
            l_114.f_0 = in_ebp;
            t21 = (uint32_t)edx + ((uint8_t)eax);
            l_104.f_0_4 = t21;
            esi = (uint32_t)t21 + 0x14u;
            edi = (uintptr_t)(&l_100);
            ecx = ((uint8_t)ebx) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)ebx & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            esi = (uintptr_t)(&l_100);
            edi = (uint32_t)t21 + 0x15u;
            ecx = ((uint8_t)ebx) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)ebx & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            eax = (uint8_t)ebx;
        }
    E_10007a8d:;
        ((struct o_10007860_v580 *)edx)->a_14[((struct o_10007860_v580 *)edx)->f_114] = (uint8_t)((uint8_t)arg1);
        t22 = ((struct o_10007860_v580 *)edx)->f_114;
        ((struct o_10007860_v580 *)edx)->f_114 = (uint8_t)((uint8_t)(t22 + 1u));
        ((struct o_10007860_v580 *)edx)->a_14[((uint8_t)ebx + (uint8_t)(t22 + 1u))] = (uint8_t)0u;
        eax = (uint8_t)(t22 + 1u);
        edx = (uintptr_t)(&((struct o_10007860_v580 *)edx)->a_0[(uint8_t)(t22 + 1u)]);
    }
E_10007ac7:;
    l_114.f_0 = arg1;
    (XI_AT(-344) CTkMenuMng_CTkMenuMng_read_members_for_Input_HandleChar((struct o_1015dd50_0 *)(&g_10621838), (*out_eax), arg1, out_ecx, out_edx));
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
L_10007ad2:;
E_10007ad2:;
    *out_ebx = loc_108;
    *out_esi = loc_10c;
    *out_edi = loc_110;
    *out_ebp = in_ebp;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_HandleChar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) Input_HandleChar(((a0) == 0x10007889u ? 1u : (a0) == 0x10007896u ? 2u : (a0) == 0x100078a7u ? 3u : (a0) == 0x100078acu ? 4u : (a0) == 0x100078b1u ? 5u : (a0) == 0x100078bau ? 6u : (a0) == 0x100078d8u ? 7u : (a0) == 0x100078feu ? 8u : (a0) == 0x1000790au ? 9u : (a0) == 0x1000791eu ? 10u : (a0) == 0x10007935u ? 11u : (a0) == 0x10007943u ? 12u : (a0) == 0x10007967u ? 13u : (a0) == 0x1000798eu ? 14u : (a0) == 0x10007998u ? 15u : (a0) == 0x100079bfu ? 16u : (a0) == 0x100079e6u ? 17u : (a0) == 0x100079eeu ? 18u : (a0) == 0x100079f4u ? 19u : (a0) == 0x10007a0cu ? 20u : (a0) == 0x10007a18u ? 21u : (a0) == 0x10007a34u ? 22u : (a0) == 0x10007a46u ? 23u : (a0) == 0x10007a8du ? 24u : (a0) == 0x10007ac7u ? 25u : (a0) == 0x10007ad2u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10007860_18 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
