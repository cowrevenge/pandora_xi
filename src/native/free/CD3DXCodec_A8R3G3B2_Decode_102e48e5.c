/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e48e5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A8R3G3B2_Decode_102e48e5.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_A8R3G3B2_Decode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double d2;
    double d4;
    double d6;
    double d8;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    double x0;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
        edx = arg_0xc;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
        edx = arg_0xc;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg1 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2;
        x0 = (double)(XI_GLOBAL(float, 0x10346184u));
L_102e491b: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax)) >> 5u;
        arg_0xc = t1;
        d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)d2));
        t3 = xi_ld8(XI_PTR(unsigned char *, eax)) >> 2u & 7u;
        arg_0xc = t3;
        d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edx + 4u), (float)((float)d4));
        t5 = xi_ld8(XI_PTR(unsigned char *, eax)) & 3u;
        arg_0xc = t5;
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a84cu)));
        xi_stf32(XI_PTR(unsigned char *, edx + 8u), (float)((float)d6));
        t7 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        arg_0xc = t7;
        d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, edx + 0xcu), (float)((float)d8));
        if (eax + 2u < edi)
        {
            eax = eax + 2u;
            edx = edx + 0x10u;
            goto L_102e491b;
        }
        eax = eax + 2u;
        edx = edx + 0x10u;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != 0u)
    {
        t9 = edx - (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) << 4u;
        *out_edx = t9;
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u));
        t11 = CD3DXCodec_ColorKey(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t9, 0u, pnx_st, pnx_top, pnx_fcw);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}
