/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_transient_detect_102d1d30.h"
#include "atrac3_enc_gain_decide_102d20c0.h"

uint32_t atrac3_enc_transient_detect(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[372];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 332;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d23;
    double d26;
    double d29;
    double d32;
    double d35;
    double d38;
    double d40;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t t1;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d1d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1d88;
    case 0x102d1d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1d97;
    case 0x102d1d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1d9b;
    case 0x102d1db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1db4;
    case 0x102d1dc7u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1dc7;
    case 0x102d1de3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1de3;
    case 0x102d1deau: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1dea;
    case 0x102d1defu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1def;
    case 0x102d1df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_108 = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_102d1df1;
    case 0x102d1e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e14;
    case 0x102d1e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e20;
    case 0x102d1e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e28;
    case 0x102d1e2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e2c;
    case 0x102d1e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e36;
    case 0x102d1e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e40;
    case 0x102d1e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e4a;
    case 0x102d1e5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e5f;
    case 0x102d1e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e6a;
    case 0x102d1e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e77;
    case 0x102d1e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e7d;
    case 0x102d1e7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e7f;
    case 0x102d1e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e83;
    case 0x102d1e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e85;
    case 0x102d1e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e8b;
    case 0x102d1e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e92;
    case 0x102d1e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1e9f;
    case 0x102d1eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1eb5;
    case 0x102d1ec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1ec8;
    case 0x102d1ecdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1ecd;
    case 0x102d1ee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10c = xi_ld32(pnx_sp0 + (-268)); goto E_102d1ee6;
    case 0x102d1f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d1f00;
    case 0x102d1f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d1f07;
    case 0x102d1f1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_102d1f1a;
    case 0x102d1f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_102d1f75;
    case 0x102d1f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d1f7f;
    case 0x102d1f87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d1f87;
    case 0x102d1f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d1f91;
    case 0x102d20a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_102d20a7;
    default: break;
    }
E_102d1d30:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x508b771fu));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x508b771fu));
    t1 = arg1 + arg2 * 0xccu + 0x2a28u;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t1));
    eax = 0xffffffe0u;
    ecx = t1 + 0x40u;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)) - t1;
    esi = t1;
    loc_110 = 0x508b771fu;
    loc_108 = t1;
L_102d1d88: ;
E_102d1d88:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(t2));
    if (loc_110 < t2)
    {
        edx = t2;
E_102d1d97:
        xi_st32(pnx_sp0 + (-272), (uint32_t)(edx));
        loc_110 = edx;
    }
E_102d1d9b:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4 + eax * 4u + 0x80u));
    xi_st32(XI_PTR(unsigned char *, ebx + ecx), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t3));
    if ((int32_t)(eax + 1u) < 0)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102d1d88;
    }
    edx = t3;
E_102d1db4:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (11620)) == 0u)
    {
        eax = arg2;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (11620));
    }
    else
    {
E_102d1dc7:
        if (xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + arg3 + 0xb68u)) == xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + arg3 + 0xb78u)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + arg3 + 0xb68u));
E_102d1dea:
            if (ecx == 3u)
            {
                eax = 0xffffffffu;
                edx = arg3;
            }
            else
            {
E_102d1def:
                eax = 0u;
                edx = arg3;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + arg3 + 0xb68u));
E_102d1de3:
            eax = 5u;
            edx = arg3;
        }
    }
E_102d1df1:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (-304), xi_ld32(pnx_sp0 + (-200)));
    t4 = atrac3_enc_gain_decide(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), eax, esi, 0u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), eax, pnx_st, pnx_top, 0u);
    t5 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(XI_PTR(unsigned char *, esi) + (192), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t4));
    if (arg2 != 0u)
    {
        edx = t4;
        loc_10c = t4;
    }
    else
    {
        edx = t4;
        loc_10c = t4;
E_102d1e14:
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
        xi_st32(XI_PTR(unsigned char *, arg1) + (11608), (uint32_t)(t6));
    }
E_102d1e20:
    if (edx != 0u) goto L_102d1ee6;
E_102d1e28:
    if (arg2 != 0u) goto L_102d1e92;
E_102d1e2c:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (11620)) != 0u) goto L_102d1e92;
E_102d1e36:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (200)) != 0u) goto L_102d1e92;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
E_102d1e40:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (11196)) == 0u) goto L_102d1e92;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (11196));
E_102d1e4a:
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (192));
    if ((xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103456e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_102d1e92;
E_102d1e5f:
    if ((int32_t)ecx <= 0)
    {
        ebx = 4u;
        edi = 4u;
    }
    else
    {
E_102d1e6a:
        edx = arg1 + 0x2b14u;
        ebx = 4u;
        edi = 4u;
L_102d1e77: ;
E_102d1e77:
        if ((int32_t)ebx <= (int32_t)xi_ld32(XI_PTR(unsigned char *, edx) + (0)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_102d1e7d:
            ebx = eax;
        }
E_102d1e7f:
        if ((int32_t)edi < (int32_t)eax)
        {
E_102d1e83:
            edi = eax;
        }
E_102d1e85:
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
            edx = edx + 4u;
            goto L_102d1e77;
        }
    }
E_102d1e8b:
    if ((int32_t)(edi - ebx) >= 2) goto L_102d1e9f;
L_102d1e92: ;
E_102d1e92:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    return 0u;
L_102d1e9f: ;
E_102d1e9f:
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (10996)) + 1u) <= 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (10996));
        goto L_102d1ecd;
    }
    eax = arg1;
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (10996)) + 1u;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (10996));
L_102d1eb5: ;
E_102d1eb5:
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103456e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_102d1e92;
    eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103456e0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102d1ec8:
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        ecx = ecx + 1u;
        goto L_102d1eb5;
    }
L_102d1ecd: ;
E_102d1ecd:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(5u));
    edx = 1u;
    loc_10c = 1u;
L_102d1ee6: ;
E_102d1ee6:
    t9 = arg1 + arg2 * 4u + 0x1000u;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t9));
    xi_st32(XI_PTR(unsigned char *, edx * 4u + esi + 0x20u), (uint32_t)(4u));
    eax = t9;
    ecx = t9;
    ebx = esi + 0x20u;
    edi = 0u;
    loc_104 = t9;
L_102d1f00: ;
E_102d1f00:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 4u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_102d1f7f;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_102d1f07:
    if (ecx >= eax + xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi)) * 0x80u)
    {
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + ebp * 4u));
        goto L_102d1f75;
    }
    edx = eax + xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi)) * 0x80u;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x10345680u + ebp * 4u));
L_102d1f1a: ;
E_102d1f1a:
    d10 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (16), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (32), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (48)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (48), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (64)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (64), (float)((float)d14));
    d15 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (80)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (80), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (96)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (96), (float)((float)d16));
    d17 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (112)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (112), (float)((float)d17));
    if (ecx + 0x80u < edx)
    {
        ecx = ecx + 0x80u;
        goto L_102d1f1a;
    }
    ecx = ecx + 0x80u;
L_102d1f75: ;
E_102d1f75:
    d18 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d18));
    ecx = ecx + 0x10u;
L_102d1f91: ;
E_102d1f91:
    t19 = ebp * 7u + xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi + 0x24u));
    t20 = t19 + xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi + 0x24u)) - ebp;
    t21 = (t19 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t19 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi + 0x24u));
    d23 = xi_fr(pnx_fcw, cow_bits2f(t21) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d23));
    t24 = t20 + t22 - ebp;
    t25 = (t20 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t20 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t25));
    d26 = xi_fr(pnx_fcw, cow_bits2f(t25) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (16), (float)((float)d26));
    t27 = t22 + t24 - ebp;
    t28 = (t24 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t24 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t28));
    d29 = xi_fr(pnx_fcw, cow_bits2f(t28) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (32), (float)((float)d29));
    t30 = t22 + t27 - ebp;
    t31 = (t27 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t27 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t31));
    d32 = xi_fr(pnx_fcw, cow_bits2f(t31) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (48)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (48), (float)((float)d32));
    t33 = t22 + t30 - ebp;
    t34 = (t30 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t30 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t34));
    d35 = xi_fr(pnx_fcw, cow_bits2f(t34) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (64)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (64), (float)((float)d35));
    t36 = t22 + t33 - ebp;
    t37 = (t33 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t33 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t37));
    d38 = xi_fr(pnx_fcw, cow_bits2f(t37) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (80)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (80), (float)((float)d38));
    t39 = (t36 << 0x14u) + xi_ld32(XI_PTR(unsigned char *, 0x103456c0u + (t36 & 7u) * 4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t39));
    d40 = xi_fr(pnx_fcw, cow_bits2f(t39) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (96)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (96), (float)((float)d40));
    eax = loc_104;
    ecx = ecx + 0x70u;
    edx = loc_10c;
    ebx = edi * 4u + esi + 0x24u;
    esi = xi_ld32(pnx_sp0 + (-264));
    edi = edi + 1u;
    goto L_102d1f00;
L_102d1f7f: ;
E_102d1f7f:
    if (edi == edx) goto L_102d20a7;
E_102d1f87:
    ecx = eax + xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi)) * 0x80u + 0x10u;
    goto L_102d1f91;
L_102d20a7: ;
E_102d20a7:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    return edx;
    return eax;
}
