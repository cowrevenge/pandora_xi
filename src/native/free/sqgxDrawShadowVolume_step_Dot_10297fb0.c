/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxDrawShadowVolume_step_Dot_10297fb0.h"
#include "SqVec_Dot_10274890.h"

void sqgxDrawShadowVolume_step_Dot(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d10;
    double d12;
    double d13;
    double d16;
    double d20;
    double d21;
    double d23;
    double d26;
    double d6;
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
    int64_t q8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10297fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10297fca;
    case 0x10297ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10297ff0;
    case 0x10297ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10297ff8;
    case 0x10298013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10298013;
    case 0x1029801au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029801a;
    case 0x1029801cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029801c;
    case 0x10298028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10298028;
    case 0x10298030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10298030;
    case 0x10298038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10298038;
    case 0x10298046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10298046;
    case 0x1029804au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029804a;
    case 0x1029805fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029805f;
    case 0x10298075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10298075;
    case 0x1029808au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029808a;
    case 0x102980d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102980d7;
    case 0x102980deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102980de;
    case 0x102980e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102980e0;
    case 0x10298101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10298101;
    case 0x1029810au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029810a;
    case 0x1029811fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029811f;
    case 0x1029812eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1029812e;
    case 0x1029817eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029817e;
    case 0x10298185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10298185;
    case 0x10298187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10298187;
    case 0x102981aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102981aa;
    case 0x102981aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102981ae;
    case 0x102981c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102981c4;
    default: break;
    }
E_10297fb0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (arg_0x18 != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x14) + (0));
        ecx = arg_0x14 + 4u;
        edx = arg_0x18;
        goto L_10298030;
    }
E_10297fca:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x1c) + (0));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x1c) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x1c) + (8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    if ((int32_t)arg_0xc <= 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102981c4;
    }
    eax = t3;
    edx = t2;
    ebx = arg_0xc;
E_10297ff0:
    esi = 0u;
    edi = arg2;
    loc_14 = in_ebx;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
L_10297ff8: ;
E_10297ff8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
    t4 = SqVec_Dot(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    if (!(d6 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        edx = t5;
E_1029801a:
        eax = 0u;
    }
    else
    {
        edx = t5;
E_10298013:
        eax = 1u;
    }
E_1029801c:
    xi_st32(XI_PTR(unsigned char *, arg1 + esi * 4u), (uint32_t)(eax));
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        edi = edi + 0xcu;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_10297ff8;
    }
E_10298028:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10298030: ;
E_10298030:
    if (eax == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
E_10298038:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        ebp = 0u;
        edi = arg_0x1c;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_10 = eax;
L_1029804a: ;
E_1029804a:
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        arg_0x1c = (uint32_t)(t7);
        arg_0x14 = (uint32_t)(ecx + 4u);
        if ((int32_t)t7 <= 0)
        {
            ecx = ecx + 4u;
            esi = t7;
            goto L_1029810a;
        }
        ecx = ecx + 4u;
        esi = t7;
E_1029805f:
        q8 = (int64_t)cow_muls(0x55555556u, esi);
        if ((int32_t)(cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu)) <= 0)
        {
            edx = cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu);
            goto L_102981ae;
        }
        edx = cow_qhi(q8) + (cow_qhi(q8) >> 0x1fu);
E_10298075:
        arg_0xc = (uint32_t)(edx);
        t9 = arg2 + ebp * 0xcu;
        arg_0x18 = (uint32_t)(t9);
        esi = ecx;
L_1029808a: ;
E_1029808a:
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d10));
        t11 = arg_0x18;
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d12));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d13));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 3u;
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t15 = SqVec_Dot(t11, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
        d16 = xi_fpop(pnx_st, pnx_top);
        if (!(d16 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
E_102980de:
            eax = 0u;
        }
        else
        {
E_102980d7:
            eax = 1u;
        }
E_102980e0:
        t17 = arg_0x18;
        xi_st32(XI_PTR(unsigned char *, arg1 + ebp * 4u), (uint32_t)(eax));
        t18 = arg_0xc;
        arg_0x18 = (uint32_t)(t17 + 0xcu);
        arg_0xc = (uint32_t)(t18 - 1u);
        if (t18 != 1u)
        {
            ebp = ebp + 1u;
            esi = esi + 0xcu;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1029808a;
        }
        edx = t17 + 0xcu;
        ebp = ebp + 1u;
E_10298101:
        ecx = arg_0x14;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102981aa: ;
E_102981aa:
        esi = arg_0x1c;
L_102981ae: ;
E_102981ae:
        t30 = ecx + esi * 4u;
        arg_0x14 = (uint32_t)(t30);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 != 1u)
        {
            loc_10 = loc_10 - 1u;
            goto L_10298046;
        }
    }
L_102981c4: ;
E_102981c4:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_10298046: ;
E_10298046:
    ecx = arg_0x14;
    goto L_1029804a;
L_1029810a: ;
E_1029810a:
    arg_0x1c = (uint32_t)(-esi);
    if ((int32_t)(-esi - 2u) > 0)
    {
E_1029811f:
        t19 = arg2 + ebp * 0xcu;
        arg_0x18 = (uint32_t)(t19);
        esi = 0u;
L_1029812e: ;
E_1029812e:
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u)) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d21));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t22 = arg_0x18;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u)) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d23));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u)) * 3u;
        t24 = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t25 = SqVec_Dot(t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
        d26 = xi_fpop(pnx_st, pnx_top);
        if (!(d26 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
E_10298185:
            eax = 0u;
        }
        else
        {
E_1029817e:
            eax = 1u;
        }
E_10298187:
        t27 = arg_0x1c;
        xi_st32(XI_PTR(unsigned char *, arg1 + ebp * 4u), (uint32_t)(eax));
        t28 = arg_0x18 + 0xcu;
        t29 = arg_0x14;
        arg_0x18 = (uint32_t)(t28);
        if ((int32_t)(esi + 1u) < (int32_t)(t27 - 2u))
        {
            ecx = t29;
            ebp = ebp + 1u;
            esi = esi + 1u;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1029812e;
        }
        ecx = t29;
        edx = t27;
        ebp = ebp + 1u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    goto L_102981aa;
}
