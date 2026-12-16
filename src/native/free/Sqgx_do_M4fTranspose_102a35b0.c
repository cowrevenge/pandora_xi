/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a35b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_do_M4fTranspose_102a35b0.h"
#include "M4fTranspose_1027f090.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "SqMat44_Multiply_10280160.h"

void Sqgx_do_M4fTranspose(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[548];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 508;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_194;
    uint32_t loc_1a8;
    uint32_t loc_1ac;
    uint32_t loc_1b0;
    uint32_t loc_1b4;
    uint32_t t1;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a35ceu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a35ce;
    case 0x102a35e5u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a35e5;
    case 0x102a35ffu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a35ff;
    case 0x102a3614u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a3614;
    case 0x102a362eu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a362e;
    case 0x102a364bu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a364b;
    case 0x102a365du: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a365d;
    case 0x102a3681u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1b4 = xi_ld32(pnx_sp0 + (-436)); loc_1b0 = xi_ld32(pnx_sp0 + (-432)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_102a3681;
    case 0x102a36d3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a36d3;
    case 0x102a3768u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a3768;
    case 0x102a376cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1b4 = xi_ld32(pnx_sp0 + (-436)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_102a376c;
    default: break;
    }
E_102a35b0:
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (-480), xi_ld32(pnx_sp0 + (-420)));

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), XI_CAST(uint32_t *, t1)), 0u);
    t2 = in_ecx;
    ecx = t2;
E_102a35ce:
    t3 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384));
    xi_st32(pnx_sp0 + (420), xi_ld32(pnx_sp0 + (-428)));

    t4 = (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))), XI_CAST(uint32_t *, t3)), 0u);
    eax = t4;
E_102a35e5:
    t5 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x2ecu;
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    xi_st32(pnx_sp0 + (428), xi_ld32(pnx_sp0 + (-436)));

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, t5)), 0u);
    t6 = in_edx;
    edx = t6;
E_102a35ff:
    xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (436), xi_ld32(pnx_sp0 + (-444)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1027f100u)((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)));
E_102a3614:
    xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384))));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-452)));

    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-320)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-384)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_102a362e:
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
    xi_st32(pnx_sp0 + (452), xi_ld32(pnx_sp0 + (-464)));

    t7 = (SqMat44_Multiply((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t8 = in_edx;
    eax = t7;
    edx = t8;
E_102a364b:
    if ((int32_t)arg_0x4 <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ecx = arg_0x4;
E_102a365d:
        xi_st32(pnx_sp0 + (-424), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(in_edi));
        t9 = arg_0x8;
        xi_st32(pnx_sp0 + (-404), (uint32_t)(ecx));
        ebx = arg_0x10;
        ebp = t9 - arg_0xc;
        esi = arg_0xc + 4u;
        edi = t9;
        loc_1ac = in_ebp;
        loc_1b4 = in_edi;
        loc_1a8 = in_ebx;
        loc_1b0 = in_esi;
        loc_194 = ecx;
L_102a3681: ;
E_102a3681:
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2508)));
        xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-400))));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - d10);
        xi_stf32(pnx_sp0 + (-400), (float)((float)(double)(float)d11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + esi)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2508))));
        xi_stf32(pnx_sp0 + (-396), (float)((float)(double)(float)d12));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2508)));
        xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420))));
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) - d13);
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0x3f800000u));
        xi_stf32(pnx_sp0 + (-392), (float)((float)(double)(float)d14));
        xi_st32(pnx_sp0 + (464), xi_ld32(pnx_sp0 + (-436)));

        (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-420)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-400)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_102a36d3:
        t15 = xi_ld32(pnx_sp0 + (-404)) - 1u;
        t16 = xi_ld32(pnx_sp0 + (-404));
        d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-408)));
        xi_st32(pnx_sp0 + (-404), (uint32_t)(t15));
        d18 = xi_fr(pnx_fcw, d17 * (double)xi_ldf32(pnx_sp0 + (-416)));
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-420)) * d17);
        xi_stf32(pnx_sp0 + (-416), (float)((float)(double)(float)d18));
        d20 = xi_fr(pnx_fcw, d17 * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_stf32(pnx_sp0 + (-412), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, d17 * (double)xi_ldf32(pnx_sp0 + (-408)));
        xi_stf32(pnx_sp0 + (-408), (float)((float)(double)(float)d21));
        d22 = xi_fr(pnx_fcw, (double)(float)d20 * (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        d23 = xi_fr(pnx_fcw, (double)(float)d18 * (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        d24 = xi_fr(pnx_fcw, d19 * (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        xi_stf32(pnx_sp0 + (-412), (float)((float)(double)(float)d22));
        d25 = xi_fr(pnx_fcw, d24 + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        xi_stf32(pnx_sp0 + (-420), (float)((float)(double)(float)d25));
        d26 = xi_fr(pnx_fcw, d23 + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(cow_f2bits((double)(float)d25)));
        xi_stf32(pnx_sp0 + (-416), (float)((float)(double)(float)d26));
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-412)) + (XI_GLOBAL(uint32_t, 0x1032ab90u)));
        xi_stf32(pnx_sp0 + (-412), (float)((float)(double)(float)d27));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)((float)d26));
        if (t16 != 1u)
        {
            ebx = ebx + 8u;
            esi = esi + 0xcu;
            edi = edi + 0xcu;
            loc_1ac = xi_ld32(pnx_sp0 + (-428));
            loc_1b4 = xi_ld32(pnx_sp0 + (-436));
            loc_1a8 = xi_ld32(pnx_sp0 + (-424));
            loc_1b0 = xi_ld32(pnx_sp0 + (-432));
            loc_194 = xi_ld32(pnx_sp0 + (-404));
            goto L_102a3681;
        }
        eax = t15;
        edx = cow_f2bits((double)(float)d25);
E_102a3768:
        ebx = xi_ld32(pnx_sp0 + (-424));
        ebp = xi_ld32(pnx_sp0 + (-428));
        esi = xi_ld32(pnx_sp0 + (-432));
        edi = xi_ld32(pnx_sp0 + (-436));
    }
E_102a376c:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
