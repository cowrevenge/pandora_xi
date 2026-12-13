/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_joint_stereo_decide_102d2440.h"

void atrac3_enc_joint_stereo_decide(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d2;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d2483u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2483;
    case 0x102d2487u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2487;
    case 0x102d249cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d249c;
    case 0x102d24afu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d24af;
    case 0x102d24ffu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102d24ff;
    case 0x102d2513u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102d2513;
    case 0x102d251du: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102d251d;
    case 0x102d2522u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102d2522;
    case 0x102d252au: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x4 = xi_st(pnx_st, pnx_top, 0); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102d252a;
    case 0x102d2535u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d2535;
    case 0x102d253du: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d253d;
    case 0x102d254cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d254c;
    case 0x102d2557u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102d2557;
    case 0x102d256au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d256a;
    case 0x102d256fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d256f;
    case 0x102d2573u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2573;
    case 0x102d2575u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2575;
    case 0x102d2583u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2583;
    case 0x102d2588u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d2588;
    case 0x102d258du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d258d;
    case 0x102d25a5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d25a5;
    case 0x102d25c0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102d25c0;
    case 0x102d25e7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d25e7;
    case 0x102d25f2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102d25f2;
    default: break;
    }
E_102d2440:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = arg_0x4;
    d2 = (double)(XI_GLOBAL(uint32_t, 0x1032a378u));
    arg_0x4 = (uint32_t)(0x3dcccccdu);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1 + 0x39f0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffd290u));
    ecx = t1 + 0xbf0u;
    ebx = 0u;
    ebp = t1 + 0xb78u;
    esi = 0xffffd290u;
    edi = t1;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_10 = t1 + 0x39f0u;
    loc_4 = 0xffffd290u;
    x1 = (double)xi_as_f32(arg_0x4);
    x0 = d2;
L_102d2487: ;
E_102d2487:
    eax = loc_10;
    edx = 0x100u;
    x3 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    x2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_102d249c: ;
E_102d249c:
    if (edx != 1u)
    {
        edx = edx - 1u;
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, fabs((double)xi_ldf32(XI_PTR(unsigned char *, eax + esi)))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, fabs((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)))));
        eax = eax + 0x10u;
        goto L_102d249c;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, fabs((double)xi_ldf32(XI_PTR(unsigned char *, eax + esi)))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, fabs((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)))));
E_102d24af:
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x3));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-64));
    xi_st32(XI_PTR(unsigned char *, ecx) + (64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t4 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t3));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x2));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-64), (uint32_t)(t4));
    t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-60));
    xi_st32(XI_PTR(unsigned char *, ecx) + (68), (uint32_t)(t5));
    t8 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t7));
    d9 = (double)(XI_GLOBAL(uint32_t, 0x10345700u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (-60), (uint32_t)(t8));
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (2916));
    arg_0x4 = (uint32_t)(0x419d94ecu);
    if ((int32_t)ebx >= (int32_t)t10)
    {
        eax = t10;
        esi = t6;
        x4 = d9;
    }
    else
    {
        eax = t10;
        esi = t6;
        x4 = d9;
E_102d24ff:
        d11 = (double)(XI_GLOBAL(uint32_t, 0x103456fcu));
        arg_0x4 = (uint32_t)(0x45100000u);
        if (esi != 0u)
        {
            x4 = d11;
E_102d251d:
            if (esi == 1u)
            {
E_102d2522:
                arg_0x4 = (uint32_t)(0x42c00000u);
            }
        }
        else
        {
            x4 = d11;
E_102d2513:
            x4 = (double)(XI_GLOBAL(uint32_t, 0x1032d3dcu));
        }
    }
E_102d252a:
    d12 = xi_fr(pnx_fcw, x4 * x3);
    if (!(d12 < x2))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, x2, (*pnx_top), 4u, in_fswx);
E_102d253d:
        d13 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * x2);
        if (!(d13 < x3))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x3, (*pnx_top), 4u, in_fswx);
E_102d2557:
            d14 = xi_fr(pnx_fcw, x2 + x3);
            if (!(d14 < (double)(XI_GLOBAL(uint32_t, 0x103456f8u))))
            {
                edx = 3u;
            }
            else
            {
E_102d256a:
                edx = 0xfffffffdu;
            }
        }
        else
        {
E_102d254c:
            edx = 1u;
        }
    }
    else
    {
E_102d2535:
        edx = 0u;
    }
E_102d256f:
    if ((int32_t)esi < 0)
    {
E_102d2573:
        esi = -esi;
    }
E_102d2575:
    xi_st32(XI_PTR(unsigned char *, ebp) + (-16), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(edx));
    if ((int32_t)ebx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (2916)))
    {
E_102d2583:
        if (edx == 3u) goto L_102d258d;
E_102d2588:
        if (edx != 0xfffffffdu) goto L_102d25a5;
L_102d258d: ;
E_102d258d:
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu))) + (double)xi_ldf32(pnx_sp0 + (-8)));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu))) + (double)xi_ldf32(pnx_sp0 + (-12)));
    }
L_102d25a5: ;
E_102d25a5:
    t15 = xi_ld32(pnx_sp0 + (-16)) + 4u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    if ((int32_t)(ebx + 1u) < 4)
    {
        ecx = ecx + 0x10u;
        ebx = ebx + 1u;
        ebp = ebp + 4u;
        loc_10 = t15;
        goto L_102d2483;
    }
E_102d25c0:
    arg_0x4 = xi_as_u32((float)((float)x1));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (2956));
    xi_st32(XI_PTR(unsigned char *, edi) + (2952), (uint32_t)(t16));
    d17 = (double)(float)xi_fr(pnx_fcw, x1 + x0);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d17));
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = 0u;
        loc_4_f = d17;
    }
    else
    {
        loc_4_f = d17;
E_102d25e7:
        ecx = 8u;
        x0 = (double)xi_as_f32(arg_0x4);
    }
E_102d25f2:
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / loc_4_f) * (double)(XI_GLOBAL(uint32_t, 0x10337190u))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0x4 = xi_as_u32((float)((float)d18));
    t19 = ecx + (arg_0x4 & 7u);
    xi_st32(XI_PTR(unsigned char *, edi) + (2956), (uint32_t)(t19));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_102d2483: ;
E_102d2483:
    esi = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    goto L_102d2487;
}
