/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4f7f */
#define XI_TYPED
#include "CD3DXCodec_W11V11U10_Decode_102e4f7f.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_W11V11U10_Decode(struct o_102e4281_1 *self, uint32_t arg2, uint32_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d7;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
    if ((((uint32_t)self->f_18 + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4)) >= ((((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4);
        edx = arg_0xc;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4);
        edx = arg_0xc;
        ebx = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4);
        x0 = (double)g_10337eb0;
    L_102e4fb4:;
        t1 = (uint16_t)((uint32_t)(((int32_t)((uint32_t)((int16_t)((((struct o_102e4f7f_v12 *)eax)->f_0_4 >> 0x15u) << 5u)))) >> 5u));
        t2 = ((struct o_102e4f7f_v12 *)eax)->f_0_4;
        arg_0x4 = t1;
        t3 = (uint32_t)((int16_t)((uint32_t)(((int32_t)((uint32_t)((int16_t)(((struct o_102e4f7f_v12 *)eax)->f_0_2 << 6u)))) >> 6u)));
        arg_0xc = t3;
        t4 = (uint32_t)((int16_t)((uint32_t)(((int32_t)((uint32_t)((int16_t)((t2 >> 0xau) << 5u)))) >> 5u)));
        t5 = (uint32_t)arg_0xc;
        arg_0xc = t4;
        t6 = (uint16_t)arg_0x4;
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)g_1032ac88));
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)d7);
        t8 = (uint32_t)arg_0xc;
        arg_0xc = (uint32_t)((int16_t)t6);
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t8)) * x0));
        d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)d9);
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)1.0);
        if ((uintptr_t)((((struct o_102e4f7f_v12 *)eax) + (1))) < ebx)
        {
            eax = (uintptr_t)((((struct o_102e4f7f_v12 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            goto L_102e4fb4;
        }
        eax = (uintptr_t)((((struct o_102e4f7f_v12 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
    }
    if (self->f_10 != 0u)
    {
        t10 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t10;
        t11 = self->f_1058;
        t12 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t10, 0u, pnx_st, pnx_top, pnx_fcw);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_W11V11U10_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CD3DXCodec_W11V11U10_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
