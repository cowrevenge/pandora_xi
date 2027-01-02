/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e45ba */
#define XI_TYPED
#include "CD3DXCodec_A4R4G4B4_Decode_102e45ba.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_A4R4G4B4_Decode(struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d2;
    double d4;
    double d6;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t9;
    double x0;
    if ((((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2)) >= ((((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 2u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        ecx = self->f_1058;
        edx = arg_0xc;
        edi = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 2u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        x0 = (double)g_1033976c;
    L_102e45f0:;
        t1 = ((struct o_10246d50_v742 *)eax)->f_1_1 & 0xfu;
        arg_0xc = t1;
        d2 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)d2);
        t3 = ((struct o_10246d50_v742 *)eax)->f_0_1 >> 4u;
        arg_0xc = t3;
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)d4);
        t5 = ((struct o_10246d50_v742 *)eax)->f_0_1 & 0xfu;
        arg_0xc = t5;
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)d6);
        t7 = ((struct o_10246d50_v742 *)eax)->f_0_2 >> 0xcu;
        arg_0xc = t7;
        d8 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)d8);
        if ((uintptr_t)((((struct o_10246d50_v742 *)eax) + (1))) < edi)
        {
            eax = (uintptr_t)((((struct o_10246d50_v742 *)eax) + (1)));
            ecx = t7;
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            goto L_102e45f0;
        }
        eax = (uintptr_t)((((struct o_10246d50_v742 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
    }
    if (self->f_10 != 0u)
    {
        t9 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t9;
        t10 = self->f_1058;
        t11 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t9, 0u, pnx_st, pnx_top, pnx_fcw);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_A4R4G4B4_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CD3DXCodec_A4R4G4B4_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
