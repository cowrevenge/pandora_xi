/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_CheckMagnet_101ed9e0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkWndImage_CheckMagnet(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    *out_ecx = t2;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t1 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)t2);
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
    xi_fpush(pnx_st, pnx_top, d3);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t6 = (*out_ecx);
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    *out_ecx = t6;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * d4) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u))) + (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)t8);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    d13 = (double)xi_as_f32(arg_0x4);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t16 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au));
    arg_0x4 = t15;
    if ((int16_t)t16 > 0)
    {
        ecx = (uint32_t)(int16_t)t16;
        ebx = t5;
        ebp = t10;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u));
        loc_4 = 0u;
        loc_8 = ecx;
L_101eda79: ;
        if ((xi_ld8(XI_PTR(unsigned char *, edi)) & 0x20u) == 0u)
        {
            t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 6u)) - ebx;
            if ((int32_t)(t17 * t17 + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 8u)) - ebp) * ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 8u)) - ebp)) >= 25)
            {
                ecx = t17 * t17 + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 8u)) - ebp) * ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 8u)) - ebp);
                if ((int32_t)ecx < (int32_t)arg_0x4)
                {
                    arg_0x4 = ecx;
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
            t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 8u));
            t19 = xi_ld16(XI_PTR(unsigned char *, eax + 6u));
            arg_0x4 = t18;
            t20 = arg_0x4;
            arg_0x4 = (uint32_t)(int16_t)t19;
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)(double)(int32_t)t20));
            d21 = (double)(float)(double)(int32_t)arg_0x4;
            xi_stf32(pnx_sp0 + (-28), (float)((float)d21));
            YkWndImage_SetPosAuto(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (pnx_sp0_src - 0x20u), cow_f2bits(d21), cow_f2bits((double)(float)(double)(int32_t)t20), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        }
    }
    return reg_eax;
}
