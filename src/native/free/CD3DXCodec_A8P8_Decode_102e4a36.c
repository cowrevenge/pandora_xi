/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4a36.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_A8P8_Decode_102e4a36.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodec_A8P8_Decode(unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1058u)) * 2u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u)) * arg2 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u)) * arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1054u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1050u));
    t5 = arg_0x4;
    arg_0x4 = t1;
    if (t2 + t3 * arg2 + t4 * t5 >= t1)
    {
        eax = t2 + t3 * arg2 + t4 * t5;
        edx = arg_0xc;
    }
    else
    {
        eax = t2 + t3 * arg2 + t4 * t5;
        edx = arg_0xc;
L_102e4a68: ;
        t6 = (uint32_t)(uintptr_t)(self) + xi_ld8(XI_PTR(unsigned char *, eax)) * 0x10u + 0x30u;
        esi = t6;
        edi = edx;
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        t7 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        arg_0xc = t7;
        t8 = arg_0x4;
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, edx + 0xcu), (float)((float)d9));
        if (eax + 2u < t8)
        {
            eax = eax + 2u;
            edx = edx + 0x10u;
            goto L_102e4a68;
        }
        eax = eax + 2u;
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
