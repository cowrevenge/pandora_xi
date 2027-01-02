/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4c18 */
#define XI_TYPED
#include "CD3DXCodec_A4L4_Decode_102e4c18.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_A4L4_Decode(struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d2;
    double d4;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    double x0;
    if ((((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2)) >= ((((uint32_t)self->f_18 + (uint32_t)self->f_1058) + (self->f_1050 * arg1)) + (self->f_1054 * arg2)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        ecx = self->f_1054 * arg2;
        edx = arg_0xc;
        edi = (((uint32_t)self->f_18 + (uint32_t)self->f_1058) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        x0 = (double)g_1033976c;
    L_102e4c4d:;
        t1 = (*((uint8_t *)eax)) & 0xfu;
        arg_0xc = t1;
        d2 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)d2);
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)d2);
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)d2);
        t3 = (*((uint8_t *)eax)) >> 4u;
        arg_0xc = t3;
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)d4);
        if ((uintptr_t)(((uint8_t *)eax) + (1)) < edi)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = t3;
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            goto L_102e4c4d;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
    }
    if (self->f_10 != 0u)
    {
        t5 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t5;
        t6 = self->f_1058;
        t7 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t5, 0u, pnx_st, pnx_top, pnx_fcw);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_A4L4_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CD3DXCodec_A4L4_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
