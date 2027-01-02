/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4e65 */
#define XI_TYPED
#include "CD3DXCodec_Q8W8V8U8_Decode_102e4e65.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_Q8W8V8U8_Decode(struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d1;
    double d3;
    double d5;
    double d7;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t4;
    uint32_t t6;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    if ((((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2)) >= ((((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
        esi = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        x0 = (double)g_1032a778;
    L_102e4e99:;
        arg_0xc = (uint32_t)((int8_t)((struct o_102a6970_v1622 *)eax)->f_0);
        d1 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)d1);
        t2 = (uint32_t)((int8_t)((struct o_102a6970_v1622 *)eax)->f_1);
        arg_0xc = t2;
        d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)d3);
        t4 = (uint32_t)((int8_t)((struct o_102a6970_v1622 *)eax)->f_2);
        arg_0xc = t4;
        d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)d5);
        t6 = (uint32_t)((int8_t)((struct o_102a6970_v1622 *)eax)->f_3);
        arg_0xc = t6;
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)d7);
        if ((uintptr_t)((((struct o_102a6970_v1622 *)eax) + (1))) < esi)
        {
            eax = (uintptr_t)((((struct o_102a6970_v1622 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            goto L_102e4e99;
        }
        eax = (uintptr_t)((((struct o_102a6970_v1622 *)eax) + (1)));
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
#define CD3DXCodec_Q8W8V8U8_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CD3DXCodec_Q8W8V8U8_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
