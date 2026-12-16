/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_10064010.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step_10074700.h"
#include "Mem_AllocObject_10028640.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d10;
    double d14;
    double d18;
    double d19;
    double d2;
    double d21;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t20;
    uint32_t t22;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006406du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1006406d;
    case 0x10064158u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_10064158;
    default: break;
    }
E_10064010:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(4u));
    xi_st16(self + (68), (uint16_t)((uint16_t)(xi_ld16(self + (68)) + 1u)));
    t1 = xi_ld16(self + (68));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (24)) - (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    xi_stf32(self + (24), (float)((float)d2));
    t3 = (uint32_t)(int16_t)t1 * 0x24u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-80)));
    t4 = (uint32_t)(uintptr_t)(Mem_AllocObject((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, 4u, in_edx, in_edx, &pnx_callee_edx));
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = (double)xi_ldf32(self + (12));
    xi_st32(self + (64), (uint32_t)(t4));
    d8 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(self + (52)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(self + (56)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, d7 * (double)xi_ldf32(self + (60)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d10));
    if ((int16_t)xi_ld16(self + (68)) <= 0)
    {
        edx = t6;
        goto L_10064158;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    edi = t4;
    loc_30_f = (double)(float)d8;
    loc_2c_f = (double)(float)d9;
    loc_28_f = (double)(float)d10;
L_1006406d: ;
E_1006406d:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t11 = Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t12 = in_ecx;
    t13 = machine_edx;
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d14));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    *out_ecx = t12;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
    t15 = Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t16 = in_ecx;
    t17 = machine_edx;
    d18 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d18));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    d19 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d19));
    t20 = xi_ld32(pnx_sp0 + (-68));
    d21 = xi_fr(pnx_fcw, (double)(float)d19 * (double)xi_ldf32(pnx_sp0 + (-48)));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
    t22 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d21));
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(pnx_sp0 + (-68)));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(cow_f2bits((double)(float)d21)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d23));
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(cow_f2bits((double)(float)d23)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d24));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(cow_f2bits((double)(float)d24)));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-80)));
    (ElemGenerate_11YmGeneraterFP6YmElem_step_AllocObject_shared_step(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), edx), 0u);
    t25 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(t26));
    t27 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(t27));
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)xi_ldf32(self + (8)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d28));
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)xi_ldf32(self + (8)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d29));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) * (double)xi_ldf32(pnx_sp0 + (-52))) + (double)xi_ldf32(self + (36)));
    d31 = xi_fr(pnx_fcw, (double)(float)d28 + (double)xi_ldf32(self + (28)));
    d32 = xi_fr(pnx_fcw, (double)(float)d29 + (double)xi_ldf32(self + (32)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d30));
    xi_stf32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)((float)d31));
    xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(cow_f2bits((double)(float)d30)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)((float)d32));
    if ((int32_t)(ebx + 1u) < (int16_t)xi_ld16(self + (68)))
    {
        eax = t27;
        ecx = cow_f2bits((double)(float)d30);
        edx = (uint32_t)(int16_t)xi_ld16(self + (68));
        ebx = ebx + 1u;
        edi = edi + 0x24u;
        loc_30_f = (double)xi_ldf32(pnx_sp0 + (-48));
        loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
        loc_28_f = (double)xi_ldf32(pnx_sp0 + (-40));
        goto L_1006406d;
    }
    edx = (uint32_t)(int16_t)xi_ld16(self + (68));
L_10064158: ;
E_10064158:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
