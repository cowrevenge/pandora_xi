/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c77b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_do_Draw_iifUi_101c77b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmIcon_Draw_iifUi_101c7980.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "operator_delete_10311bf0.h"

uint32_t album_do_Draw_iifUi(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d13;
    double d17;
    double d18;
    double d24;
    double d27;
    double d30;
    double d38;
    double d42;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_28;
    double loc_2c_f;
    uint32_t loc_30;
    uint32_t loc_34;
    double loc_38_f;
    uint32_t loc_3c;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_48;
    double loc_4c_f;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c77cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_101c77cf;
    case 0x101c781au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_101c781a;
    case 0x101c7822u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101c7822;
    case 0x101c7832u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101c7832;
    case 0x101c7845u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_101c7845;
    case 0x101c7858u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_101c7858;
    case 0x101c786fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_101c786f;
    case 0x101c787bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101c787b;
    case 0x101c7894u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101c7894;
    case 0x101c78b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101c78b0;
    case 0x101c78d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101c78d6;
    case 0x101c78f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101c78f5;
    case 0x101c791du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_101c791d;
    case 0x101c7925u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101c7925;
    case 0x101c7951u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101c7951;
    case 0x101c7955u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101c7955;
    case 0x101c795eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); goto E_101c795e;
    default: break;
    }
E_101c77b0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    t1 = arg1 * arg2 * 4u;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t1));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-84)));
    t2 = Allocator_Generic(t1, in_eax, in_edx, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_101c77cf:
    d5 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (4)) / (double)(int32_t)arg1);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (8)) / (double)(int32_t)arg2);
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, (double)(float)d5 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, (double)(float)d6 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d8));
    if ((int32_t)arg2 <= 0)
    {
        ebx = eax;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
    }
    else
    {
        ebx = eax;
        loc_18 = eax;
        loc_38_f = (double)(float)d5;
        loc_2c_f = (double)(float)d6;
        loc_40_f = (double)(float)d7;
        loc_44_f = (double)(float)d8;
E_101c781a:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
        loc_30 = ebx;
        loc_28 = arg2;
L_101c7822: ;
E_101c7822:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        if ((int32_t)arg1 <= 0)
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
        else
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
E_101c7832:
            *out_ecx = ecx;
            *out_edx = edx;
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_48) + loc_44_f) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d9);
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
            t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t11 = in_ecx;
            t12 = machine_edx;
            eax = t10;
            ecx = t11;
            edx = t12;
E_101c7845:
            d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, d13);
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t15 = in_ecx;
            t16 = machine_edx;
            eax = t14;
            ecx = t15;
            edx = t16;
E_101c7858:
            d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) - (double)xi_ldf32(pnx_sp0 + (-68)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            *out_ecx = ecx;
            *out_edx = edx;
            d18 = xi_fr(pnx_fcw, d17 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d18);
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t19 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t20 = in_ecx;
            t21 = machine_edx;
            eax = t19;
            ecx = t20;
            edx = t21;
E_101c786f:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
            loc_1c = eax;
            loc_3c = ebx;
            loc_34 = arg1;
            loc_4c_f = (double)xi_ldf32(pnx_sp0 + (-76));
L_101c787b: ;
E_101c787b:
            *out_edx = edx;
            t22 = xi_ld32(pnx_sp0 + (-36));
            t23 = xi_ld32(self + (4));
            d24 = xi_fr(pnx_fcw, loc_4c_f + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d24);
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t26 = machine_edx;
            eax = t25;
            edx = t26;
            esi = t22 * (uint32_t)(uintptr_t)(t23);
            edi = (uint32_t)(uintptr_t)(t23);
E_101c7894:
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(pnx_sp0 + (-64))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + esi));
            *out_ecx = eax + esi;
            xi_fpush(pnx_st, pnx_top, d27);
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t28 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t29 = in_ecx;
            ecx = t29;
            ebx = eax;
            eax = t28;
E_101c78b0:
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) - (double)xi_ldf32(pnx_sp0 + (-64))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + esi));
            t31 = ebx + xi_ld32(pnx_sp0 + (-32)) * edi;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
            *out_edx = t31;
            xi_fpush(pnx_st, pnx_top, d30);
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t32 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t33 = machine_edx;
            eax = t32;
            edx = t33;
E_101c78d6:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax + esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            t34 = ebx + xi_ld32(pnx_sp0 + (-28)) * edi;
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t34));
            *out_eax = t34;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t35 = (uint32_t)(uintptr_t)(YmIcon_Draw_iifUi((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx));
            t36 = machine_edx;
            eax = t35;
            edx = t36;
E_101c78f5:
            t37 = xi_ld32(pnx_sp0 + (-60));
            d38 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(pnx_sp0 + (-56)));
            xi_st32(XI_PTR(unsigned char *, t37) + (0), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t37 + 4u));
            t39 = xi_ld32(pnx_sp0 + (-52)) - 1u;
            t40 = xi_ld32(pnx_sp0 + (-52));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t39));
            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d38));
            if (t40 != 1u)
            {
                eax = t39;
                ecx = t37 + 4u;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_3c = t37 + 4u;
                loc_34 = t39;
                loc_4c_f = (double)(float)d38;
                goto L_101c787b;
            }
            ecx = t37 + 4u;
E_101c791d:
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_38_f = (double)xi_ldf32(pnx_sp0 + (-56));
            loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
            loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
            loc_44_f = (double)xi_ldf32(pnx_sp0 + (-68));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
E_101c7925:
        t41 = arg1 * 4u + loc_30;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 - 1u));
        d42 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_48) + loc_2c_f);
        xi_stf32(pnx_sp0 + (-72), (float)((float)d42));
        if (loc_28 != 1u)
        {
            eax = loc_28 - 1u;
            ebx = t41;
            loc_30 = t41;
            loc_28 = loc_28 - 1u;
            goto L_101c7822;
        }
        eax = loc_28 - 1u;
E_101c7951:
        ebx = loc_18;
    }
E_101c7955:
    t43 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    operator_delete(t43, in_eax);
    t44 = machine_edx;
    edx = t44;
E_101c795e:
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(ebx));
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return 0u;
    return eax;
}
