/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303b89 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_jpeg_make_d_derived_tbl_10303b89.h"

void D3DX_jpeg_make_d_derived_tbl(uint32_t pnx_entry, struct o_102f6946_0 *arg1, uintptr_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_538 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1336)))
#define l_534 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1332)))
#define l_530 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1328)))
#define l_52c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1324)))
#define l_528 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1320)))
#define l_524 ((uint32_t *)(uintptr_t)(xi_my + (-1316)))
#define l_520 ((uintptr_t *)(uintptr_t)(xi_my + (-1312)))
#define l_11c ((uint8_t *)(uintptr_t)(xi_my + (-284)))
#define l_11b ((uint8_t *)(uintptr_t)(xi_my + (-283)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_538;
    struct o_100013c0_t3 l_534;
    struct o_100013c0_t3 l_530;
    struct o_100013c0_t3 l_52c;
    struct o_100013c0_t3 l_528;
    uint32_t l_524[1];
    uintptr_t l_520[257];
    uint8_t l_11c[1];
    uint8_t l_11b[259];
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uint32_t loc_524;
    uint32_t loc_528;
    uint32_t loc_52c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10303b89_t3 *t3;
    uintptr_t t4;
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
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_52c.f_0;
            in_esi = l_528.f_0;
            in_ebx = l_524[0];
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_524[0];
            *out_edi = l_52c.f_0;
            *out_esi = l_528.f_0;
            goto E_10303b9d;
        case 2:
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
            goto E_10303bad;
        case 3:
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
            loc_52c = l_52c.f_0;
            loc_528 = l_528.f_0;
            loc_524 = l_524[0];
            loc_4 = l_4.f_0;
            goto E_10303bb2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303bc9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303bd8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303c07;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303c10;
        case 8:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c2b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c31;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c36;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c47;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c4b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c5a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c62;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c68;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c86;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c89;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303c92;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303cbb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303ccc;
        case 21:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303cd8;
        case 22:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303ceb;
        case 23:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303cfc;
        case 24:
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
            loc_c = l_c.f_0;
            goto E_10303d0e;
        case 25:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303d11;
        case 26:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303d20;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303d26;
        case 28:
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
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10303d2e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_524[0] = in_ebx;
    l_528.f_0 = in_esi;
    t1 = ((struct o_10004ed0_0 *)arg_0xc)->f_0;
    l_52c.f_0 = in_edi;
    if (t1 != 0)
    {
        esi = (uintptr_t)((struct o_10004ed0_0 *)arg_0xc);
        loc_4 = in_ebp;
        loc_524 = in_ebx;
        loc_528 = in_esi;
        loc_52c = in_edi;
    }
    else
    {
        esi = (uintptr_t)((struct o_10004ed0_0 *)arg_0xc);
    E_10303b9d:;
        l_530.f_0 = 0x5d4u;
        l_534.f_0 = 1u;
        l_538.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1;
        t2 = XI_CALL_AT(-1324, (uintptr_t)arg1->f_4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_4, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)1u, (uintptr_t)0x5d4u);
        eax = t2;
    E_10303bad:;
        ((struct o_10005a40_v6732 *)esi)->f_0 = eax;
        loc_4 = l_4.f_0;
        loc_524 = l_524[0];
        loc_528 = l_528.f_0;
        loc_52c = l_52c.f_0;
    }
E_10303bb2:;
    t3 = *((struct o_10303b89_t3 **)esi);
    t3->f_d0 = arg2;
    l_8.f_0 = 0u;
    arg_0xc = 1u;
    eax = 0u;
    esi = (uintptr_t)t3;
    loc_8 = 0u;
L_10303bc9:;
E_10303bc9:;
    t4 = *(uint8_t *)(arg2 + arg_0xc);
    l_c.f_0 = t4;
    if (((int32_t)(*(uint8_t *)(arg2 + arg_0xc))) >= 1)
    {
        ecx = t4;
    E_10303bd8:;
        t5 = ((((uint32_t)arg2 & 0xffffff00u) | ((uint8_t)arg_0xc)) & 0xffff00ffu) | (((uint32_t)((uint8_t)arg_0xc)) << 8u);
        t6 = ecx;
        t7 = eax;
        edi = (uintptr_t)(&l_11c[(int32_t)((uint32_t)t7)]);
        eax = (t5 << 0x10u) | ((uint16_t)t5);
        ecx = (uint32_t)t6 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)t6 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t8 = (uint32_t)t6 + (uint32_t)l_8.f_0;
        l_8.f_0 = t8;
        eax = t8;
        loc_8 = t8;
    }
E_10303c07:;
    t9 = arg_0xc;
    arg_0xc = (uint32_t)t9 + 1u;
    t10 = arg_0xc;
    if (((int32_t)t10) <= 16)
    {
        goto L_10303bc9;
    }
E_10303c10:;
    t11 = l_11c[(int32_t)((uint32_t)eax)];
    l_11c[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    t12 = l_11c[0];
    if (((uint8_t)t12) != 0u)
    {
        edi = (uint32_t)((int8_t)l_11c[0]);
    E_10303c2b:;
        eax = (uintptr_t)(l_11c);
        ecx = 0u;
        edx = 0u;
    L_10303c31:;
    E_10303c31:;
        eax = (uint32_t)((int8_t)(*((uint8_t *)eax)));
    L_10303c47:;
    E_10303c47:;
        if (eax == (uint32_t)edi)
        {
            goto L_10303c36;
        }
    E_10303c4b:;
        t13 = l_11c[(int32_t)((uint32_t)ecx)];
        if (((uint8_t)t13) != 0u)
        {
            eax = (uintptr_t)(&l_11c[(int32_t)((uint32_t)ecx)]);
            edx = (uint32_t)edx << 1u;
            edi = ((uint32_t)edi) + 1u;
            goto L_10303c31;
        }
    }
E_10303c5a:;
    eax = (uint32_t)esi + 0x48u;
    ecx = 0u;
    edx = 1u;
L_10303c62:;
E_10303c62:;
    t15 = ((uint8_t *)edx)[(int32_t)((uint32_t)arg2)];
    if (((uint8_t)t15) == 0u)
    {
    E_10303c86:;
        t19 = ((struct o_100013c0_t3 *)eax)->f_0;
        ((struct o_100013c0_t3 *)eax)->f_0 = 0xffffffffu;
    }
    else
    {
    E_10303c68:;
        t16 = l_520[(int32_t)((uint32_t)ecx)];
        ((struct o_10303b89_v360 *)eax)->f_48 = ecx;
        ((struct o_n23435 *)((unsigned char *)((struct o_10303b89_v360 *)eax) - XI_BY(68, 72)))->f_0 = t16;
        t17 = l_524[((int32_t)((uint32_t)ecx) + ((uint8_t *)edx)[(int32_t)((uint32_t)arg2)])];
        t18 = ((uint8_t *)edx)[(int32_t)((uint32_t)arg2)];
        ((struct o_10303b89_v360 *)eax)->f_0 = t17;
        ecx = (uint32_t)ecx + t18;
    }
E_10303c89:;
    if (((int32_t)((uint32_t)edx + 1u)) <= 16)
    {
        eax = (uint32_t)eax + 4u;
        edx = (uint32_t)edx + 1u;
        goto L_10303c62;
    }
E_10303c92:;
    t20 = l_8.f_0;
    l_8.f_0 = 0u;
    ((struct o_10303b89_v376 *)esi)->f_88 = 0xfffffu;
    edi = (uintptr_t)(&((struct o_10303b89_v376 *)esi)->p_d4);
    eax = 0u;
    ecx = 0x100u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg_0xc = 1u;
    l_10 = 7u;
    loc_10 = 7u;
    loc_8 = l_8.f_0;
L_10303cbb:;
E_10303cbb:;
    t21 = ((uint8_t *)arg_0xc)[(int32_t)((uint32_t)arg2)];
    l_14 = 1u;
    t22 = (uintptr_t)(&((uint8_t *)arg_0xc)[(int32_t)((uint32_t)arg2)]);
    l_18.f_0 = t22;
    if (((uint8_t)t21) >= 1u)
    {
        edi = t22;
        cf = ((uint8_t)t21) < 1u;
        pf = PARITY((uint8_t)(t21 - 1u));
        zf = ((uint8_t)(t21 - 1u)) == 0u;
        sf = ((int8_t)(t21 - 1u)) < 0;
        of = (((t21 ^ 1u) & (t21 ^ ((uint8_t)(t21 - 1u)))) >> 7u) & 1u;
        loc_18 = t22;
    E_10303ccc:;
        edx = 1u << (loc_10 & 0x1fu);
        ebx = ((uint32_t)arg2 + (uint32_t)loc_8) + 0x11u;
        cf = ((loc_10 & 0x1fu) != 0u) ? ((1u >> (0x20u - (loc_10 & 0x1fu))) & 1u) : cf;
        pf = ((loc_10 & 0x1fu) != 0u) ? PARITY((uint8_t)(1u << (loc_10 & 0x1fu))) : pf;
        zf = ((loc_10 & 0x1fu) != 0u) ? ((1u << (loc_10 & 0x1fu)) == 0u) : zf;
        sf = ((loc_10 & 0x1fu) != 0u) ? (((int32_t)(1u << (loc_10 & 0x1fu))) < 0) : sf;
        of = ((loc_10 & 0x1fu) != 0u) ? (((1u << (loc_10 & 0x1fu)) >> 0x1fu) ^ ((1u >> (0x20u - (loc_10 & 0x1fu))) & 1u)) : of;
        loc_14 = 1u;
    L_10303cd8:;
    E_10303cd8:;
        if (((int32_t)edx) > 0)
        {
            eax = (uint32_t)l_520[(int32_t)((uint32_t)loc_8)] << (loc_10 & 0x1fu);
        E_10303ceb:;
            l_c.f_0 = edx;
            edi = ((uint32_t)eax + (uint32_t)esi) + 0x4d4u;
            eax = (((uint32_t)eax * 4u) + (uint32_t)esi) + 0xd4u;
            loc_c = edx;
        L_10303cfc:;
        E_10303cfc:;
            t23 = (uintptr_t)((uint8_t *)arg_0xc);
            ((struct o_10028640_v16 *)eax)->f_0 = t23;
            ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)(*((uint8_t *)ebx));
            t24 = l_c.f_0;
            l_c.f_0 = (uint32_t)((uint32_t)t24 - 1u);
            if (t24 != 1u)
            {
                eax = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
                loc_10 = l_10;
                loc_14 = l_14;
                loc_18 = l_18.f_0;
                loc_c = (uint32_t)t24 - 1u;
                loc_8 = l_8.f_0;
                goto L_10303cfc;
            }
        E_10303d0e:;
            edi = l_18.f_0;
            loc_10 = l_10;
            loc_14 = l_14;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
        }
    E_10303d11:;
        l_14 = (uint32_t)(loc_14 + 1u);
        l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
        if (((int32_t)(loc_14 + 1u)) <= ((int32_t)(*((uint8_t *)edi))))
        {
            ebx = (uint32_t)ebx + 1u;
            cf = (loc_14 + 1u) < (*((uint8_t *)edi));
            pf = PARITY((uint8_t)((loc_14 + 1u) - (*((uint8_t *)edi))));
            zf = (loc_14 + 1u) == (*((uint8_t *)edi));
            sf = ((int32_t)((loc_14 + 1u) - (*((uint8_t *)edi)))) < 0;
            of = (((loc_14 + 1u) ^ (*((uint8_t *)edi))) & ((loc_14 + 1u) ^ ((loc_14 + 1u) - (*((uint8_t *)edi))))) >> 0x1fu;
            loc_14 = loc_14 + 1u;
            loc_8 = (uint32_t)loc_8 + 1u;
            goto L_10303cd8;
        }
        loc_8 = (uint32_t)loc_8 + 1u;
    E_10303d20:;
    }
E_10303d26:;
    t25 = (uintptr_t)((uint8_t *)arg_0xc);
    arg_0xc = (uint32_t)t25 + 1u;
    l_10 = (uint32_t)(loc_10 - 1u);
    if (((int32_t)(loc_10 - 1u)) >= 0)
    {
        loc_10 = loc_10 - 1u;
        goto L_10303cbb;
    }
E_10303d2e:;
    *out_ebx = l_524[0];
    *out_esi = l_528.f_0;
    *out_edi = l_52c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_10303c36:;
E_10303c36:;
    t14 = l_11b[(int32_t)((uint32_t)ecx)];
    l_520[(int32_t)((uint32_t)ecx)] = edx;
    eax = (uint32_t)((int8_t)t14);
    ecx = (uint32_t)ecx + 1u;
    edx = (uint32_t)edx + 1u;
    goto L_10303c47;
    return;
}

#undef l_10
#undef l_11b
#undef l_11c
#undef l_14
#undef l_18
#undef l_4
#undef l_520
#undef l_524
#undef l_528
#undef l_52c
#undef l_530
#undef l_534
#undef l_538
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_make_d_derived_tbl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) D3DX_jpeg_make_d_derived_tbl(((a0) == 0x10303b9du ? 1u : (a0) == 0x10303badu ? 2u : (a0) == 0x10303bb2u ? 3u : (a0) == 0x10303bc9u ? 4u : (a0) == 0x10303bd8u ? 5u : (a0) == 0x10303c07u ? 6u : (a0) == 0x10303c10u ? 7u : (a0) == 0x10303c2bu ? 8u : (a0) == 0x10303c31u ? 9u : (a0) == 0x10303c36u ? 10u : (a0) == 0x10303c47u ? 11u : (a0) == 0x10303c4bu ? 12u : (a0) == 0x10303c5au ? 13u : (a0) == 0x10303c62u ? 14u : (a0) == 0x10303c68u ? 15u : (a0) == 0x10303c86u ? 16u : (a0) == 0x10303c89u ? 17u : (a0) == 0x10303c92u ? 18u : (a0) == 0x10303cbbu ? 19u : (a0) == 0x10303cccu ? 20u : (a0) == 0x10303cd8u ? 21u : (a0) == 0x10303cebu ? 22u : (a0) == 0x10303cfcu ? 23u : (a0) == 0x10303d0eu ? 24u : (a0) == 0x10303d11u ? 25u : (a0) == 0x10303d20u ? 26u : (a0) == 0x10303d26u ? 27u : (a0) == 0x10303d2eu ? 28u : 0u), (struct o_102f6946_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
