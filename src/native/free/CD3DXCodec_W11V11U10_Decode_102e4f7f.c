/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4f7f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_W11V11U10_Decode_102e4f7f.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_W11V11U10_Decode(unsigned char *self, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4 >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4;
        edx = arg_0xc;
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4;
        x0 = (double)(XI_GLOBAL(float, 0x10337eb0u));
L_102e4fb4: ;
        t1 = (uint16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)(xi_ld32(XI_PTR(unsigned char *, eax)) >> 0x15u << 5u) >> 5u);
        t2 = xi_ld32(XI_PTR(unsigned char *, eax));
        arg_0x4 = t1;
        t3 = (uint32_t)(int16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, eax)) << 6u) >> 6u);
        arg_0xc = t3;
        t4 = (uint32_t)(int16_t)(uint32_t)((int32_t)(uint32_t)(int16_t)(t2 >> 0xau << 5u) >> 5u);
        t5 = arg_0xc;
        arg_0xc = t4;
        t6 = (uint16_t)arg_0x4;
        d7 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(float, 0x1032ac88u)));
        xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)d7));
        t8 = arg_0xc;
        arg_0xc = (uint32_t)(int16_t)t6;
        xi_stf32(XI_PTR(unsigned char *, edx + 4u), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)t8 * x0)));
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx + 8u), (float)((float)d9));
        xi_stf32(XI_PTR(unsigned char *, edx + 0xcu), (float)((float)1.0));
        if (eax + 4u < ebx)
        {
            eax = eax + 4u;
            edx = edx + 0x10u;
            goto L_102e4fb4;
        }
        eax = eax + 4u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != 0u)
    {
        t10 = edx - (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u;
        *out_edx = t10;
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        t12 = CD3DXCodec_ColorKey(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t10, 0u, pnx_st, pnx_top, pnx_fcw);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
