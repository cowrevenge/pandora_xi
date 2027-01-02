/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d32b */
#define XI_TYPED
#include "nt_tcp_wait_network_events_1026d32b.h"
#include "perror_fragment_10316dab.h"

void nt_tcp_wait_network_events(uint32_t pnx_entry, struct o_1026d32b_1 *arg1, struct o_1000d400_0 *arg2, struct o_1026d32b_3 *arg3, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_edi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 ((uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    uint32_t l_48;
    uintptr_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uintptr_t l_38;
    uintptr_t l_34[10];
    uint32_t l_c;
    struct o_1007e220_0 l_8;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uint32_t loc_c;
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
    uint32_t t19;
    uint32_t t2;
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
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1026d32b_v294 *t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_1026d351;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_1026d359;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d393;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d39b;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d3a1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d3ae;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d3b7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c;
            loc_c = l_c;
            goto E_1026d3c0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c;
            loc_c = l_c;
            goto E_1026d3ce;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44;
            loc_3c = l_3c;
            loc_c = l_c;
            goto E_1026d3f4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_44 = l_44;
            loc_3c = l_3c;
            loc_c = l_c;
            goto E_1026d412;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d443;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d458;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d461;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d467;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d480;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d492;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d494;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d4a4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_c = l_c;
            goto E_1026d4b9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d4e5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d4f9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d4ff;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d513;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d52a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026d549;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c;
            loc_c = l_c;
            goto E_1026d54e;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_1026d555;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_3c = l_3c;
            loc_c = l_c;
            loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            goto E_1026d558;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    edi = (uintptr_t)(&l_48);
    eax = 0xccccccccu;
    ecx = 0x11u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_48 = 4u;
    if (arg1->f_0 != 0)
    {
    E_1026d359:;
        l_54.f_0 = 0u;
        t1 = arg2->f_4;
        l_58.f_0 = t1;
        l_5c.f_0 = 0u;
        l_60.f_0 = (uintptr_t)(&arg1->a_4[0]);
        l_64.f_0 = arg1->f_0;
        *out_eax = (uintptr_t)(&arg1->a_4[0]);
        *out_ecx = (uintptr_t)arg1;
        *out_edx = arg1->f_0;
        t2 = (uint32_t)arg1->f_0;
        t3 = XI_CALL_AT(-80, (uintptr_t)g_10329430, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)(&arg1->a_4[0]), (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t4;
        *out_edx = t5;
        t6 = (uint32_t)perror_fragment(in_zf);
        t7 = (*out_ecx);
        t8 = (uint32_t)(*out_edx);
        l_c = t6;
        arg3->f_1c = 0u;
        if (t6 != 0xffffffffu)
        {
            ecx = t7;
            edx = t8;
            loc_c = t6;
        E_1026d39b:;
            if (1u)
            {
                goto L_1026d3ae;
            }
        E_1026d3a1:;
            if (loc_c != 0x102u)
            {
                goto L_1026d555;
            }
        L_1026d3ae:;
        E_1026d3ae:;
            l_3c = 0u;
            loc_3c = 0u;
        L_1026d3c0:;
        E_1026d3c0:;
            if (loc_3c >= (uint32_t)arg1->f_0)
            {
                goto L_1026d54e;
            }
        E_1026d3ce:;
            t9 = arg1->a_4b4[(int32_t)loc_3c];
            l_44 = (uintptr_t)t9;
            t9->f_10054 = 0u;
            if (t9->f_10 != 0xffffffffu)
            {
                loc_44 = (uintptr_t)t9;
                goto L_1026d412;
            }
            edx = (uintptr_t)t9;
            loc_44 = (uintptr_t)t9;
        E_1026d3f4:;
            t10 = ((struct o_1026d32b_v300 *)loc_44)->f_1004c;
            l_54.f_0 = t10;
            *out_eax = loc_44;
            *out_ecx = t10;
            *out_edx = edx;
            t11 = XI_CALL_AT(-80, (uintptr_t)g_10329434, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t10);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            perror_fragment(in_zf);
        L_1026d549:;
        E_1026d549:;
        E_1026d3b7:;
            t38 = l_3c + 1u;
            l_3c = t38;
            ecx = t38;
            loc_3c = t38;
            goto L_1026d3c0;
        }
        else
        {
            ecx = t7;
            edx = t8;
        E_1026d393:;
            eax = 0xffffffffu;
            loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            loc_4c = l_4c.f_0;
            loc_50 = l_50.f_0;
        }
    }
    else
    {
    E_1026d351:;
        eax = 0xffffffffu;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_4c = in_esi;
        loc_50 = in_edi;
    }
L_1026d558:;
E_1026d558:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    perror_fragment(in_zf);
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    return;
L_1026d412:;
E_1026d412:;
    l_54.f_0 = (uintptr_t)(&l_38);
    t14 = ((struct o_1026d32b_v321 *)loc_44)->f_1004c;
    l_58.f_0 = t14;
    t15 = ((struct o_1026d32b_v321 *)loc_44)->f_10;
    l_5c.f_0 = t15;
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = (uintptr_t)((struct o_1026d32b_v321 *)loc_44);
    t16 = XI_CALL_AT(-80, (uintptr_t)g_10329438, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)t14, (uintptr_t)(&l_38));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = t17;
    t19 = (uint32_t)perror_fragment(in_zf);
    t20 = (*out_ecx);
    l_c = t19;
    if (t19 == 0xffffffffu)
    {
        ecx = t20;
        goto L_1026d52a;
    }
E_1026d443:;
    t21 = l_38;
    ((struct o_1026d32b_v365 *)l_44)->f_10050 = t21;
    l_40 = 0u;
    loc_40 = 0u;
L_1026d461:;
E_1026d461:;
    if (loc_40 >= 0xau)
    {
        goto L_1026d494;
    }
    cf = loc_40 < 0xau;
    pf = PARITY((uint8_t)(loc_40 - 0xau));
    zf = loc_40 == 0xau;
    sf = ((int32_t)(loc_40 - 0xau)) < 0;
    of = ((loc_40 ^ 0xau) & (loc_40 ^ (loc_40 - 0xau))) >> 0x1fu;
E_1026d467:;
    if (((uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10050 & (1u << (loc_40 & 0x1fu))) == 0u)
    {
        goto L_1026d492;
    }
E_1026d480:;
    t22 = l_34[(int32_t)loc_40];
    ((struct o_1026d32b_v365 *)l_44)->f_10054 = t22;
L_1026d494:;
E_1026d494:;
    if (((uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10050 & 0x20u) != 0u)
    {
    E_1026d4a4:;
        t23 = (uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10050 | 1u;
        ((struct o_1026d32b_v365 *)l_44)->f_10050 = t23;
    }
E_1026d4b9:;
    l_54.f_0 = (uintptr_t)(&l_48);
    l_58.f_0 = (uintptr_t)(&l_8);
    l_5c.f_0 = 0x1007u;
    l_60.f_0 = 0xffffu;
    t24 = ((struct o_1026d32b_v365 *)l_44)->f_10;
    l_64.f_0 = t24;
    *out_eax = l_44;
    *out_ecx = t24;
    *out_edx = (uintptr_t)(&l_8);
    t25 = l_44;
    t26 = XI_CALL_AT(-80, (uintptr_t)g_10329460, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t24, (uintptr_t)0xffffu, (uintptr_t)0x1007u, (uintptr_t)(&l_8), (uintptr_t)(&l_48));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = t27;
    *out_edx = t28;
    t29 = perror_fragment(in_zf);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((int32_t)t29) >= 0)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    else
    {
    E_1026d4e5:;
        t32 = ((uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10054 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10054 | 1u));
        t33 = l_44;
        ((struct o_1026d32b_v365 *)t33)->f_10054 = t32;
        eax = t32;
        ecx = t33;
        edx = t33;
    }
E_1026d4f9:;
    if (l_8.f_0 != 0u)
    {
    E_1026d4ff:;
        l_54.f_0 = (uintptr_t)(&g_103b0fcc);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t34 = XI_CALL_AT(-80, (uintptr_t)g_103291f0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103b0fcc));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        perror_fragment(in_zf);
    }
E_1026d513:;
    t37 = (uint32_t)((struct o_1026d32b_v365 *)l_44)->f_10054 | l_8.f_0;
    ((struct o_1026d32b_v365 *)l_44)->f_10054 = t37;
    goto L_1026d549;
L_1026d458:;
E_1026d458:;
    l_40 = (uint32_t)(loc_40 + 1u);
    loc_40 = loc_40 + 1u;
    goto L_1026d461;
L_1026d492:;
E_1026d492:;
    goto L_1026d458;
L_1026d52a:;
E_1026d52a:;
    t39 = l_44;
    ((struct o_1026d32b_v365 *)t39)->f_10050 = 0u;
    t40 = l_44;
    ((struct o_1026d32b_v365 *)t40)->f_10054 = 0u;
    eax = 0xffffffffu;
    edx = t39;
    loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    goto L_1026d558;
L_1026d54e:;
E_1026d54e:;
    eax = 1u;
    edx = (uintptr_t)arg1;
    loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    goto L_1026d558;
L_1026d555:;
E_1026d555:;
    eax = 0xffffffffu;
    loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    goto L_1026d558;
    return;
}

#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define nt_tcp_wait_network_events(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a15) nt_tcp_wait_network_events(((a0) == 0x1026d351u ? 1u : (a0) == 0x1026d359u ? 2u : (a0) == 0x1026d393u ? 3u : (a0) == 0x1026d39bu ? 4u : (a0) == 0x1026d3a1u ? 5u : (a0) == 0x1026d3aeu ? 6u : (a0) == 0x1026d3b7u ? 7u : (a0) == 0x1026d3c0u ? 8u : (a0) == 0x1026d3ceu ? 9u : (a0) == 0x1026d3f4u ? 10u : (a0) == 0x1026d412u ? 11u : (a0) == 0x1026d443u ? 12u : (a0) == 0x1026d458u ? 13u : (a0) == 0x1026d461u ? 14u : (a0) == 0x1026d467u ? 15u : (a0) == 0x1026d480u ? 16u : (a0) == 0x1026d492u ? 17u : (a0) == 0x1026d494u ? 18u : (a0) == 0x1026d4a4u ? 19u : (a0) == 0x1026d4b9u ? 20u : (a0) == 0x1026d4e5u ? 21u : (a0) == 0x1026d4f9u ? 22u : (a0) == 0x1026d4ffu ? 23u : (a0) == 0x1026d513u ? 24u : (a0) == 0x1026d52au ? 25u : (a0) == 0x1026d549u ? 26u : (a0) == 0x1026d54eu ? 27u : (a0) == 0x1026d555u ? 28u : (a0) == 0x1026d558u ? 29u : 0u), (struct o_1026d32b_1 *)(uintptr_t)(a1), (struct o_1000d400_0 *)(uintptr_t)(a2), (struct o_1026d32b_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
