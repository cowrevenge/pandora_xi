/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OtLink_Init_10055300.h"
#include "Mem_AllocObject_10028640.h"
#include "OtLink_RelinkEntries_100554b0.h"

uint32_t OtLink_Init(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    double d11;
    double d14;
    double d4;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;

    t1 = arg_0x4;
    t2 = arg_0x8;
    t3 = arg_0xc;
    d4 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) - (double)xi_as_f32(arg_0x8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t1));
    arg_0xc = xi_as_u32((float)((float)d4));
    arg_0x4 = t1 + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t2));
    t5 = t1 * 0x20u + 0x20u;
    t6 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t3));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t6 / (double)xi_as_f32(arg_0xc));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (float)((float)d7));
    t8 = Mem_AllocObject(XI_CAST(unsigned char *, t2), t5, 4u, t3, (pnx_sp0_src - 0x10u), &reg_ecx, out_edx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t8));
    OtLink_RelinkEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    arg_0x8 = t10;
    d11 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) / (double)(int32_t)arg_0x8);
    arg_0xc = 0u;
    arg_0x8 = xi_as_u32((float)((float)d11));
    if ((int32_t)t10 < 0)
    {
        eax = t10;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
L_10055371: ;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        t13 = arg_0xc;
        arg_0xc = ecx + 1u;
        d14 = xi_fr(pnx_fcw, (double)(int32_t)t13 * (double)xi_as_f32(arg_0x8));
        xi_stf32(XI_PTR(unsigned char *, eax + t12), (float)((float)d14));
        xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 8u), (uint32_t)(0x100554a0u));
        if ((int32_t)(ecx + 1u) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
        {
            eax = eax + 0x20u;
            ecx = ecx + 1u;
            goto L_10055371;
        }
        eax = eax + 0x20u;
    }
    return eax;
}
