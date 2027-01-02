/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10128060 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "isMsgChat_10127f60.h"

/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#ifdef XI_STACK
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define fn_10313683(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define fn_10313683(sp, ...) (fn_10313683)(__VA_ARGS__)
#endif
uintptr_t CTkMsgWinData_CTkMsgWinData_parse_log_line_header(uint32_t pnx_entry, struct o_10128060_1 *arg1, struct o_100091b0_v1021 *arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct x_menu_conf1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint8_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint8_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint16_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint8_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint8_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    uint8_t l_50;
    uint8_t l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    uint16_t l_3c;
    uint32_t l_38;
    uint8_t l_34;
    uint8_t l_30;
    uint32_t l_2c;
    struct o_100013c0_t3 l_28;
    struct x_YmMcb l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_58.f_0;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            *out_edi = l_58.f_0;
            goto E_10128071;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_58.f_0;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            *out_edi = l_58.f_0;
            goto E_10128086;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101280ff;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101281b8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101281c9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101281cd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101281d3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_58.f_0;
            in_ebp = l_54.f_0;
            *out_ebp = l_54.f_0;
            *out_edi = l_58.f_0;
            goto E_101281e1;
        default:
            break;
    }
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_edi;
    if (arg_0xc == 0)
    {
        goto L_101281e1;
    }
    ebp = arg_0xc;
E_10128071:;
    edi = (uintptr_t)((struct x_menu_conf1 *)ebp);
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
    if (((~((uint32_t)ecx)) - 1u) < 0x2cu)
    {
        goto L_101281e1;
    }
E_10128086:;
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_esi;
    l_64.f_0 = (uintptr_t)(&l_28);
    l_68.f_0 = (uintptr_t)(&l_2c);
    l_6c.f_0 = (uintptr_t)(&l_4);
    l_70.f_0 = (uintptr_t)(&l_8);
    l_74.f_0 = (uintptr_t)(&l_c);
    l_78.f_0 = (uintptr_t)(&l_10);
    l_7c.f_0 = (uintptr_t)(&l_14);
    l_80.f_0 = (uintptr_t)(&l_18);
    l_84.f_0 = (uintptr_t)(&l_1c);
    l_88.f_0 = (uintptr_t)(&l_20);
    l_8c.f_0 = (uintptr_t)(&l_30);
    l_90.f_0 = (uintptr_t)(&l_34);
    l_94.f_0 = (uintptr_t)(&l_38);
    l_98.f_0 = (uintptr_t)(&l_24);
    l_9c.f_0 = (uintptr_t)(&l_3c);
    l_a0.f_0 = (uintptr_t)(&l_40);
    l_a4.f_0 = (uintptr_t)(&l_44);
    l_a8.f_0 = (uintptr_t)(&l_48);
    l_ac.f_0 = (uintptr_t)(&l_4c);
    l_b0.f_0 = (uintptr_t)(&l_50);
    l_b4.f_0 = (uintptr_t)(&arg_at_c);
    l_b8.f_0 = (uintptr_t)(&g_1036f128);
    l_bc.f_0 = ebp;
    *out_eax = (uintptr_t)(&l_4c);
    *out_ecx = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&arg_at_c);
    {
        l_b4.f_0 = (uintptr_t)(&arg_at_c);
        t1 = ((uint32_t)fn_10313683(-192, (*out_ecx), ebp, (uintptr_t)(&g_1036f128), (*out_ebp), (*out_edx), out_ecx, out_edx, ebp, (uintptr_t)(&g_1036f128)));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101280ff:;
    t4 = l_50;
    t5 = l_4c;
    t6 = l_38;
    arg1->f_0 = (uint8_t)((uint8_t)arg_0xc);
    t7 = l_48.f_0;
    arg1->f_1 = (uint8_t)((uint8_t)t4);
    t8 = l_44.f_0;
    arg1->f_2 = (uint8_t)((uint8_t)t5);
    t9 = l_40.f_0;
    arg1->f_4 = t7;
    t10 = l_3c;
    arg1->f_8 = t8;
    arg1->f_c = t9;
    t11 = l_34;
    arg1->f_10 = (uint16_t)((uint16_t)t10);
    t12 = l_30;
    arg1->f_14 = (uint8_t)((uint8_t)t11);
    t13 = l_1c.f_0;
    arg1->f_15 = (uint8_t)((uint8_t)t12);
    t14 = l_18.f_0;
    arg1->f_1c = t13;
    t15 = l_10.f_0;
    arg1->f_13 = (uint8_t)(t6 != 0u);
    t16 = l_20.f_0;
    arg1->f_12 = (uint8_t)0u;
    arg1->f_18 = t16;
    t17 = l_14.f_0;
    arg1->f_20 = t14;
    arg1->f_24 = t17;
    t18 = l_c.f_0;
    t19 = l_8.f_0;
    t20 = l_28.f_0;
    arg1->f_28 = t15;
    t21 = l_4.f_0;
    arg1->f_2c = t18;
    t22 = l_2c;
    arg1->f_34 = t21;
    arg1->f_30 = t19;
    arg1->f_38 = t22;
    arg2->f_0_1 = (uint8_t)(t20 != 0u);
    if ((arg1->f_15 & 0xfu) != 1u)
    {
        edx = (uintptr_t)arg2;
    }
    else
    {
        eax = (t22 & 0xffffff00u) | (arg1->f_15 & 0xfu);
        ebx = (t6 & 0xffffff00u) | arg1->f_15;
    E_101281b8:;
        t23 = arg1->f_8;
        l_64.f_0 = t23;
        l_68.f_0 = 0u;
        *out_eax = eax;
        *out_edx = (uintptr_t)arg2;
        t24 = isMsgChat((struct o_10127f60_0 *)g_10578160, 0u, (uint32_t)t23, out_edx);
        t25 = (uint32_t)(*out_edx);
        eax = t24;
        edx = t25;
    E_101281c9:;
        if (((uint8_t)eax) != 0u)
        {
        E_101281cd:;
            arg1->f_15 = (uint8_t)((uint8_t)((uint32_t)ebx | 0x40u));
        }
    }
E_101281d3:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_54.f_0;
    *out_edx = edx;
    return (uint32_t)ebp + 0x89u;
L_101281e1:;
E_101281e1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef fn_10313683
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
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
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_parse_log_line_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a18) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(((a0) == 0x10128071u ? 1u : (a0) == 0x10128086u ? 2u : (a0) == 0x101280ffu ? 3u : (a0) == 0x101281b8u ? 4u : (a0) == 0x101281c9u ? 5u : (a0) == 0x101281cdu ? 6u : (a0) == 0x101281d3u ? 7u : (a0) == 0x101281e1u ? 8u : 0u), (struct o_10128060_1 *)(uintptr_t)(a1), (struct o_100091b0_v1021 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct x_menu_conf1 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
