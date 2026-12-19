/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d32b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_tcp_wait_network_events_1026d32b.h"
#include "perror_fragment_10316dab.h"

void nt_tcp_wait_network_events(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_c;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026d351u: ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1026d351;
    case 0x1026d359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1026d359;
    case 0x1026d393u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d393;
    case 0x1026d39bu: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d39b;
    case 0x1026d3a1u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d3a1;
    case 0x1026d3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d3ae;
    case 0x1026d3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d3b7;
    case 0x1026d3c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d3c0;
    case 0x1026d3ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d3ce;
    case 0x1026d3f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d3f4;
    case 0x1026d412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d412;
    case 0x1026d443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d443;
    case 0x1026d458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d458;
    case 0x1026d461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d461;
    case 0x1026d467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d467;
    case 0x1026d480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d480;
    case 0x1026d492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d492;
    case 0x1026d494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d494;
    case 0x1026d4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d4a4;
    case 0x1026d4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d4b9;
    case 0x1026d4e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d4e5;
    case 0x1026d4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d4f9;
    case 0x1026d4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d4ff;
    case 0x1026d513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d513;
    case 0x1026d52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d52a;
    case 0x1026d549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1026d549;
    case 0x1026d54eu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d54e;
    case 0x1026d555u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026d555;
    case 0x1026d558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026d558;
    default: break;
    }
E_1026d32b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    eax = 0xccccccccu;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
E_1026d359:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        *out_eax = arg1 + 4u;
        *out_ecx = arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-80)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329430u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1 + 4u), 0u, (uint32_t)(uintptr_t)(t1), 0u);   /* ws2_32.dll!WSAWaitForMultipleEvents */
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        *out_ecx = t4;
        *out_edx = t5;
        t6 = (perror_fragment(zf), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        xi_st32(XI_PTR(unsigned char *, arg3) + (28), (uint32_t)(0u));
        if (t6 != 0xffffffffu)
        {
            ecx = t7;
            edx = t8;
            loc_c = t6;
E_1026d39b:
            if (1u) goto L_1026d3ae;
E_1026d3a1:
            if (loc_c != 0x102u) goto L_1026d555;
L_1026d3ae: ;
E_1026d3ae:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            loc_3c = 0u;
L_1026d3c0: ;
E_1026d3c0:
            if (loc_3c >= xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) goto L_1026d54e;
E_1026d3ce:
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + loc_3c * 4u + 0x4b4u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t9));
            xi_st32(XI_PTR(unsigned char *, t9) + (65620), (uint32_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, t9) + (16)) != 0xffffffffu)
            {
                loc_44 = t9;
                goto L_1026d412;
            }
            edx = t9;
            loc_44 = t9;
E_1026d3f4:
            t10 = xi_ld32(XI_PTR(unsigned char *, loc_44) + (65612));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t10));
            *out_eax = loc_44;
            *out_ecx = t10;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
            t11 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329434u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));   /* ws2_32.dll!WSAResetEvent */
            t12 = (*out_ecx);
            t13 = (*out_edx);
            *out_cf = 0u;
            *out_pf = PARITY(0u);
            *out_af = 0u;
            *out_zf = 1u;
            *out_sf = 0u;
            *out_of = 0u;
            (perror_fragment(zf), 0u);
L_1026d549: ;
E_1026d549:
E_1026d3b7:
            t38 = xi_ld32(pnx_sp0 + (-60)) + 1u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t38));
            ecx = t38;
            loc_3c = t38;
            goto L_1026d3c0;
        }
        else
        {
            ecx = t7;
            edx = t8;
E_1026d393:
            eax = 0xffffffffu;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
        }
    }
    else
    {
E_1026d351:
        eax = 0xffffffffu;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_4c = in_esi;
        loc_50 = in_edi;
    }
L_1026d558: ;
E_1026d558:
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-4)));
    (perror_fragment(zf), 0u);
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_1026d412: ;
E_1026d412:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    t14 = xi_ld32(XI_PTR(unsigned char *, loc_44) + (65612));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, loc_44) + (16));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t15));
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = loc_44;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-80)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329438u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));   /* ws2_32.dll!WSAEnumNetworkEvents */
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_ecx = t17;
    t19 = (perror_fragment(zf), 0u);
    t20 = (*out_ecx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
    if (t19 == 0xffffffffu)
    {
        ecx = t20;
        goto L_1026d52a;
    }
E_1026d443:
    t21 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65616), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    loc_40 = 0u;
L_1026d461: ;
E_1026d461:
    if (loc_40 >= 0xau) goto L_1026d494;
    cf = loc_40 < 0xau;
    pf = PARITY((uint8_t)(loc_40 - 0xau));
    zf = loc_40 == 0xau;
    sf = (int32_t)(loc_40 - 0xau) < 0;
    of = ((loc_40 ^ 0xau) & (loc_40 ^ loc_40 - 0xau)) >> 0x1fu;
E_1026d467:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65616)) & 1u << (loc_40 & 0x1fu)) == 0u) goto L_1026d492;
E_1026d480:
    t22 = xi_ld32(XI_PTR(unsigned char *, loc_40 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65620), (uint32_t)(t22));
L_1026d494: ;
E_1026d494:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65616)) & 0x20u) != 0u)
    {
E_1026d4a4:
        t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65616)) | 1u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65616), (uint32_t)(t23));
    }
E_1026d4b9:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1007u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xffffu));
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (16));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t24));
    *out_eax = xi_ld32(pnx_sp0 + (-68));
    *out_ecx = t24;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t25 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329460u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t24), 0xffffu, 0x1007u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));   /* ws2_32.dll!getsockopt */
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
    t29 = (perror_fragment(zf), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((int32_t)t29 >= 0)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    }
    else
    {
E_1026d4e5:
        t32 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65620)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65620)) | 1u);
        t33 = xi_ld32(pnx_sp0 + (-68));
        xi_st32(XI_PTR(unsigned char *, t33) + (65620), (uint32_t)(t32));
        eax = t32;
        ecx = t33;
        edx = t33;
    }
E_1026d4f9:
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
E_1026d4ff:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b0fccu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
        t34 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 1u, 0x103b0fccu);   /* kernel32.dll!OutputDebugStringA */
        t35 = (*out_ecx);
        t36 = (*out_edx);
        *out_cf = 0u;
        *out_pf = PARITY(0u);
        *out_af = 0u;
        *out_zf = 1u;
        *out_sf = 0u;
        *out_of = 0u;
        (perror_fragment(zf), 0u);
    }
E_1026d513:
    t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65620)) | xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (65620), (uint32_t)(t37));
    goto L_1026d549;
L_1026d458: ;
E_1026d458:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 + 1u));
    loc_40 = loc_40 + 1u;
    goto L_1026d461;
L_1026d492: ;
E_1026d492:
    goto L_1026d458;
L_1026d52a: ;
E_1026d52a:
    t39 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, t39) + (65616), (uint32_t)(0u));
    t40 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, t40) + (65620), (uint32_t)(0u));
    eax = 0xffffffffu;
    edx = t39;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_1026d558;
L_1026d54e: ;
E_1026d54e:
    eax = 1u;
    edx = arg1;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_1026d558;
L_1026d555: ;
E_1026d555:
    eax = 0xffffffffu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_1026d558;
}
