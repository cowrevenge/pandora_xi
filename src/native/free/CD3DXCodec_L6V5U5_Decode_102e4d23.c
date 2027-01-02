/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4d23 */
#define XI_TYPED
#include "CD3DXCodec_L6V5U5_Decode_102e4d23.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_L6V5U5_Decode(struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d4;
    double d5;
    double d7;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uintptr_t t8;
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
        edx = arg_0xc;
        edi = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 2u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        ebx = in_ebx;
        x0 = (double)g_1032a9f0;
    L_102e4d5a:;
        t1 = (uint32_t)((int8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)(((struct o_102e43c3_v12 *)eax)->f_0_1 << 3u)))) >> 3u)));
        t2 = ((struct o_102e43c3_v12 *)eax)->f_0_2;
        arg_0xc = t1;
        t3 = (uint32_t)((int8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)((t2 >> 5u) << 3u)))) >> 3u)));
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        arg_0xc = t3;
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)d4);
        d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)d5);
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)0.0);
        t6 = ((struct o_102e43c3_v12 *)eax)->f_0_2 >> 0xau;
        arg_0xc = t6;
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_10346178));
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)d7);
        if ((uintptr_t)((((struct o_102e43c3_v12 *)eax) + (1))) < edi)
        {
            eax = (uintptr_t)((((struct o_102e43c3_v12 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            ebx = t1;
            goto L_102e4d5a;
        }
        eax = (uintptr_t)((((struct o_102e43c3_v12 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
    }
    if (self->f_10 != 0u)
    {
        t8 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t8;
        t9 = self->f_1058;
        t10 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t8, 0u, pnx_st, pnx_top, pnx_fcw);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_L6V5U5_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CD3DXCodec_L6V5U5_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
