/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001c260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VertexProc_12KzAfterImageFv_native_1001c260.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void VertexProc_12KzAfterImageFv_native(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d1;
    double d10;
    double d13;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d38;
    double d39;
    double d40;
    double d42;
    double d44;
    double d45;
    double d46;
    double d47;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t29;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t41;
    uint32_t t43;
    uint32_t t48;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(self + (5288)) - 1u) >= 0)
    {
        ebx = xi_ld32(self + (5288)) - 1u;
    }
    else
    {
        ebx = xi_ld32(self + (5288)) - 1u;
        ebx = ebx + 0x50u;
    }
    if ((int32_t)xi_ld32(self + (5292)) <= 0)
    {
        eax = xi_ld32(self + (5292));
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebp = 0u;
        edi = ebx << 4u;
L_1001c28a: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u)) - (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d1));
        d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u)));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d2));
        d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d3));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-60)));
        sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u);
        t4 = in_ecx;
        d5 = xi_fpop(pnx_st, pnx_top);
        d6 = (double)(float)xi_fr(pnx_fcw, sqrt(d5));
        xi_stf32(pnx_sp0 + (-44), (float)((float)d6));
        d7 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d6);
        xi_stf32(pnx_sp0 + (-64), (float)((float)d7));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        t8 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), cow_f2bits(d7)), 0u);
        t9 = xi_ld32(self + (5388));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)xi_ldf32(self + (5388)));
        if (!(d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            loc_28 = t9;
        }
        else
        {
            t11 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
            loc_28 = t11;
        }
        t12 = xi_ld32(self + (5392));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)xi_ldf32(self + (5392)));
        if (!(d13 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            loc_24 = t12;
        }
        else
        {
            t14 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
            loc_24 = t14;
        }
        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_28));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), loc_28), 0u);
        t15 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
        (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t15), 0u);
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u)) - (double)xi_ldf32(pnx_sp0 + (-16)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)((float)d16));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 0x40u));
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)xi_ldf32(pnx_sp0 + (-12)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)((float)d17));
        d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)xi_ldf32(pnx_sp0 + (-8)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)((float)d18));
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u), (uint32_t)((float)d19));
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u), (uint32_t)((float)d20));
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u), (uint32_t)((float)d21));
        if ((int32_t)(ebx - 1u) >= 0)
        {
            eax = ebx - 1u;
            edx = edi + 0x40u;
            ebp = ebp + 1u;
            ebx = eax;
            edi = edi - 0x10u;
        }
        else
        {
            eax = ebx - 1u;
            edx = edi + 0x40u;
            ebp = ebp + 1u;
            ebx = eax + 0x50u;
            edi = edi + 0x4f0u;
        }
        if ((int32_t)ebp < (int32_t)xi_ld32(self + (5292))) goto L_1001c28a;
    }
    if ((int32_t)xi_ld32(self + (5292)) <= 1)
    {
        ecx = xi_ld32(self + (5292));
    }
    else
    {
        ecx = xi_ld32(self + (5292));
        if ((int32_t)(xi_ld32(self + (5288)) - 1u) >= 0)
        {
            eax = xi_ld32(self + (5288)) - 1u;
        }
        else
        {
            eax = xi_ld32(self + (5288)) - 1u;
            eax = eax + 0x50u;
        }
        if ((int32_t)(eax - 1u) >= 0)
        {
            ebp = eax - 1u;
        }
        else
        {
            ebp = eax - 1u;
            ebp = ebp + 0x50u;
        }
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        if ((int32_t)(ecx - 1u) <= 0)
        {
            ecx = ecx - 1u;
        }
        else
        {
            edi = ebp << 4u;
            loc_28 = 0u;
L_1001c42b: ;
            if ((int32_t)(ebp + 1u) <= 79)
            {
                eax = edi + 0x10u;
                ebx = ebp + 1u;
            }
            else
            {
                eax = edi + 0x10u;
                ebx = ebp + 1u;
                eax = eax - 0x500u;
            }
    t22 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0x40u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t22));
    t23 = (uint32_t)(uintptr_t)(eax + (uint32_t)(uintptr_t)(self) + 0x40u);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-60)));
            t24 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, t23), XI_CAST(uint32_t *, t22)), 0u);
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
            sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u);
            t25 = machine_edx;
            d26 = xi_fpop(pnx_st, pnx_top);
            d27 = (double)(float)xi_fr(pnx_fcw, sqrt(d26));
            xi_stf32(pnx_sp0 + (-44), (float)((float)d27));
            d28 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d27);
            xi_stf32(pnx_sp0 + (-64), (float)((float)d28));
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-60)));
            (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), cow_f2bits(d28)), 0u);
            t29 = in_ecx;
            d30 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(self + (5396)));
            xi_stf32(pnx_sp0 + (-64), (float)((float)d30));
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), cow_f2bits(d30)), 0u);
            d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)((float)d31));
            d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)((float)d32));
            d33 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)((float)d33));
            if ((int32_t)ebx <= 79)
            {
                eax = edi + 0x10u;
            }
            else
            {
                eax = edi + 0x10u;
                eax = eax - 0x500u;
            }
    t34 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0x540u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t34));
    t35 = (uint32_t)(uintptr_t)(eax + (uint32_t)(uintptr_t)(self) + 0x540u);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t35));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            t36 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, t35), XI_CAST(uint32_t *, t34)), 0u);
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
            sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_st, &pnx_callee_top, 0u);
            t37 = machine_edx;
            d38 = xi_fpop(pnx_st, pnx_top);
            d39 = (double)(float)xi_fr(pnx_fcw, sqrt(d38));
            xi_stf32(pnx_sp0 + (-44), (float)((float)d39));
            d40 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d39);
            xi_stf32(pnx_sp0 + (-64), (float)((float)d40));
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-60)));
            (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), cow_f2bits(d40)), 0u);
            t41 = in_ecx;
            d42 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(self + (5400)));
            xi_stf32(pnx_sp0 + (-64), (float)((float)d42));
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), cow_f2bits(d42)), 0u);
            t43 = xi_ld32(pnx_sp0 + (-40));
            d44 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x540u), (uint32_t)((float)d44));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t43 + 1u));
            d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x544u), (uint32_t)((float)d45));
            d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u)));
            xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x548u), (uint32_t)((float)d46));
            if ((int32_t)(ebp - 1u) >= 0)
            {
                eax = ebp - 1u;
                edx = t43 + 1u;
                loc_28 = t43 + 1u;
                ebp = eax;
                edi = edi - 0x10u;
            }
            else
            {
                eax = ebp - 1u;
                edx = t43 + 1u;
                loc_28 = t43 + 1u;
                ebp = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
            if ((int32_t)loc_28 < (int32_t)(xi_ld32(self + (5292)) - 1u)) goto L_1001c42b;
            eax = loc_28;
            ecx = xi_ld32(self + (5292)) - 1u;
        }
    }
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d47 = xi_fpop(pnx_st, pnx_top);
    t48 = xi_ld32(self + (5288));
    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (5320)) - d47);
    xi_stf32(self + (5320), (float)((float)d49));
    if ((int32_t)(t48 - 1u) >= 0)
    {
        eax = t48 - 1u;
    }
    else
    {
        eax = t48 - 1u;
        eax = eax + 0x50u;
    }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    if ((int32_t)xi_ld32(self + (5292)) > 0)
    {
        loc_2c = eax;
        eax = xi_ld32(self + (5292));
        edi = loc_2c << 4u;
        loc_28 = 0u;
L_1001c5eb: ;
        d50 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu)) - (double)xi_ldf32(self + (5368)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu), (uint32_t)((float)d50));
        d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu)) - (double)xi_ldf32(self + (5384)));
        xi_stf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu), (uint32_t)((float)d51));
        d52 = (double)xi_ldf32(self + (5320));
        if (!(d52 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14ecu));
    t53 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0xa40u);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t53));
    t54 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0xa40u);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t54));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 0xa40u));
            *out_ecx = t54;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            (vec3_sub(XI_CAST(uint32_t *, t54), XI_CAST(uint32_t *, t53), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14ecu)), 0u);
            t55 = in_ecx;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14ecu));
    t56 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0xf40u);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t56));
    t57 = (uint32_t)(uintptr_t)(edi + (uint32_t)(uintptr_t)(self) + 0xf40u);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t57));
            *out_eax = t57;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
    t58 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, t57), XI_CAST(uint32_t *, t56), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14ecu)), 0u));
            eax = t58;
        }
        d59 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa40u));
        if (!(d59 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_1001c6a2;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa40u), (uint32_t)(0u));
L_1001c680: ;
L_1001c685: ;
        d61 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa44u));
        if (!(d61 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d61, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d62 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa44u));
            if ((xi_fsw(d62, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d62, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d62, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa44u), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d61, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa44u), (uint32_t)(0u));
        }
        d63 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa48u));
        if (!(d63 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d63, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d64 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa48u));
            if ((xi_fsw(d64, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d64, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d64, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa48u), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d63, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa48u), (uint32_t)(0u));
        }
        d65 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu));
        if (!(d65 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d66 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu));
            if ((xi_fsw(d66, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d66, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d66, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa4cu), (uint32_t)(0u));
        }
        d67 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf40u));
        if (!(d67 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d67, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d68 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf40u));
            if ((xi_fsw(d68, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d68, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d68, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf40u), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d67, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf40u), (uint32_t)(0u));
        }
        d69 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf44u));
        if (!(d69 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d70 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf44u));
            if ((xi_fsw(d70, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d70, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d70, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf44u), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf44u), (uint32_t)(0u));
        }
        d71 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf48u));
        if (!(d71 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d72 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf48u));
            if ((xi_fsw(d72, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d72, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d72, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf48u), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf48u), (uint32_t)(0u));
        }
        d73 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu));
        if (!(d73 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d73, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            d74 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu));
            if ((xi_fsw(d74, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu), (uint32_t)(0x437f0000u));
            }
        }
        else
        {
            xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xf4cu), (uint32_t)(0u));
        }
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
        if ((int32_t)(loc_2c - 1u) >= 0)
        {
            eax = loc_2c - 1u;
            loc_28 = loc_28 + 1u;
            edi = edi - 0x10u;
        }
        else
        {
            eax = loc_2c - 1u;
            loc_28 = loc_28 + 1u;
            eax = eax + 0x50u;
            edi = edi + 0x4f0u;
        }
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        if ((int32_t)loc_28 < (int32_t)xi_ld32(self + (5292)))
        {
            loc_2c = eax;
            goto L_1001c5eb;
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return;
L_1001c6a2: ;
    d60 = (double)xi_ldf32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa40u));
    if ((xi_fsw(d60, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d60, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1001c680;
    }
    eax = xi_fsw(d60, (double)(XI_GLOBAL(uint32_t, 0x10329a20u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    xi_st32(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0xa40u), (uint32_t)(0x437f0000u));
    goto L_1001c685;
}
