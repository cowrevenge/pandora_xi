/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_LogZoneMetrics_10177800.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcGmPrintSend_100e84c0.h"

void CTsZoneMap_LogZoneMetrics(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[364];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 324;
unsigned af;
    unsigned cf;
    double d13;
    double d17;
    double d21;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10177811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_10177811;
    case 0x10177822u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-268)); in_esi = xi_ld32(pnx_sp0 + (-264)); in_ebp = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-268)); *out_esi = xi_ld32(pnx_sp0 + (-264)); goto E_10177822;
    case 0x10177824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177824;
    case 0x1017782fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017782f;
    case 0x1017784cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017784c;
    case 0x1017785eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017785e;
    case 0x10177870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177870;
    case 0x10177882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177882;
    case 0x10177892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177892;
    case 0x101778b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101778b3;
    case 0x101778bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101778bd;
    case 0x101778e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101778e4;
    case 0x1017791bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017791b;
    case 0x1017791du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017791d;
    case 0x10177927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177927;
    case 0x1017796bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017796b;
    case 0x1017797cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1017797c;
    case 0x10177986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10177986;
    case 0x10177997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_10177997;
    default: break;
    }
E_10177800:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10329400u));
    xi_st32(pnx_sp0 + (-296), xi_ld32(pnx_sp0 + (-268)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(t1), 0x10u, 0u, 0u, 0u, 0u);   /* winmm.dll!timeGetTime */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
E_10177811:
    if (eax - (XI_GLOBAL(uint32_t, 0x10631f1cu)) < 0x3e8u)
    {
        loc_104 = in_ebp;
        loc_108 = in_esi;
        loc_10c = in_edi;
    }
    else
    {
        eax = eax - (XI_GLOBAL(uint32_t, 0x10631f1cu));
E_10177822:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t6 = (*out_ecx);
        eax = t5;
        ecx = t6;
E_10177824:
        t7 = (XI_GLOBAL(uint32_t, 0x10621c7cu));
        XI_GLOBAL(uint32_t, 0x10631f1cu) = (uint32_t)(eax);
;
        edx = t7;
L_1017782f: ;
E_1017782f:
        t8 = (edx & 0xfffu) << 4u;
        *out_ecx = ecx;
        *out_edx = edx;
        d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10621c94u + t8)) * (double)(XI_GLOBAL(float, 0x1032d68cu)));
        xi_fpush(pnx_st, pnx_top, d9);
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));
        t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t8;
E_1017784c:
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10621c90u + esi)) * (double)(XI_GLOBAL(float, 0x1032d68cu)));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d13);
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-272)));
        t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
E_1017785e:
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10621c8cu + esi)) * (double)(XI_GLOBAL(float, 0x1032d68cu)));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d17);
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-276)));
        t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
E_10177870:
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x10621c88u + esi)) * (double)(XI_GLOBAL(float, 0x1032d68cu)));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d21);
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));
        t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
E_10177882:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(0x10377864u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-272)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10377864u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10177892:
        t25 = (XI_GLOBAL(uint32_t, 0x10621c7cu)) + 1u & 0xfffu;
        t26 = (XI_GLOBAL(uint32_t, 0x10621c7cu));
        t27 = (XI_GLOBAL(uint32_t, 0x10621c80u));
        XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(t25);
;
        if ((t26 + 1u & 0xfffu) != t27)
        {
            ecx = t26;
            edx = t25;
        }
        else
        {
            ecx = t26;
            edx = t25;
E_101778b3:
            XI_GLOBAL(uint32_t, 0x1065c4ccu) = (uint32_t)(0u);
;
        }
E_101778bd:
        edi = 0x10631f38u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t28 = ~ecx - 1u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (t28 + ~ecx - 1u > 0x96u)
        {
            ecx = ~ecx - 1u;
            goto L_1017791d;
        }
        ecx = ~ecx - 1u;
E_101778e4:
        t29 = ecx;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t30 = edi - ~ecx;
        t31 = ecx;
        edi = 0x10631f38u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t32 = edi;
        esi = t30;
        edi = t32 - 1u;
        ecx = ~t31 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t33 = (XI_GLOBAL(uint32_t, 0x1065c4ccu));
        ecx = ~t31 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        if (t33 != 0u) goto L_1017782f;
E_1017791b:
L_1017796b: ;
E_1017796b:
        edi = 0x10631f38u;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
        }
        else
        {
            ecx = ~ecx - 1u;
E_1017797c:
            xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10631f38u));
            xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-264)));
            gcGmPrintSend(0x10631f38u, in_df, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10177986:
            edi = 0x10631f38u;
            eax = 0u;
            ecx = 0x40u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
        }
    }
L_10177997: ;
E_10177997:
    *out_esi = loc_108;
    *out_edi = loc_10c;
    *out_ebp = loc_104;
    return;
L_1017791d: ;
E_1017791d:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x10631f38u));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    gcGmPrintSend(0x10631f38u, in_df, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10177927:
    edi = 0x10631f38u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t34 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t35 = edi - ~ecx;
    t36 = ecx;
    edi = 0x10631f38u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t37 = edi;
    esi = t35;
    edi = t37 - 1u;
    ecx = ~t36 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t38 = (XI_GLOBAL(uint32_t, 0x1065c4ccu));
    ecx = ~t36 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (t38 != 0u)
    {
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        goto L_10177997;
    }
    edx = ~t36;
    goto L_1017796b;
}
