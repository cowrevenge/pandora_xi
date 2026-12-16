/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_CheckMagnet_101ed9e0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndImage_CheckMagnet(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d13;
    double d14;
    double d21;
    double d3;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t1 = (uint32_t)(int16_t)xi_ld16(self + (28));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)xi_ld16(self + (108));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    *out_ecx = t2;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t1 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)))) + (double)xi_ldf32(self + (36))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)(int32_t)t2);
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
    xi_fpush(pnx_st, pnx_top, d3);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = (uint32_t)(int16_t)xi_ld16(self + (30));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (110));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    *out_ecx = t6;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * d4) + (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)(int32_t)t8);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = in_edx;
    d13 = (double)xi_as_f32(arg_0x4);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t16 = xi_ld16(self + (122));
    arg_0x4 = (uint32_t)(t15);
    if ((int16_t)t16 > 0)
    {
        ecx = (uint32_t)(int16_t)t16;
        ebx = t5;
        ebp = t10;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
        edi = xi_ld32(self + (148));
        loc_4 = 0u;
        loc_8 = ecx;
L_101eda79: ;
        if ((xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0x20u) == 0u)
        {
            t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (6)) - ebx;
            if ((int32_t)(t17 * t17 + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (8)) - ebp) * ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (8)) - ebp)) >= 25)
            {
                ecx = t17 * t17 + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (8)) - ebp) * ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (8)) - ebp);
                if ((int32_t)ecx < (int32_t)arg_0x4)
                {
                    arg_0x4 = (uint32_t)(ecx);
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(edi));
                    loc_4 = edi;
                }
            }
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
        if (loc_8 != 1u)
        {
            edi = edi + 0x20u;
            loc_8 = loc_8 - 1u;
            goto L_101eda79;
        }
        if (loc_4 != 0u)
        {
            eax = loc_4;
            t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (8));
            t19 = xi_ld16(XI_PTR(unsigned char *, eax) + (6));
            arg_0x4 = (uint32_t)(t18);
            t20 = arg_0x4;
            arg_0x4 = (uint32_t)((uint32_t)(int16_t)t19);
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)(double)(int32_t)t20));
            d21 = (double)(float)(double)(int32_t)arg_0x4;
            xi_stf32(pnx_sp0 + (-28), (float)((float)d21));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            (YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)(self), cow_f2bits(d21), cow_f2bits((double)(float)(double)(int32_t)t20), 0u, cow_f2bits(d21), cow_f2bits((double)(float)(double)(int32_t)t20), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        }
    }
    return;
}
