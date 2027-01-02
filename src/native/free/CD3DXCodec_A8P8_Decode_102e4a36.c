/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4a36 */
#define XI_TYPED
#include "CD3DXCodec_A8P8_Decode_102e4a36.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_A8P8_Decode(struct o_102e4a36_0 *self, uint32_t arg2, uint32_t in_df, uint32_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double d9;
    uintptr_t eax;
    struct o_102e4a36_v21 *edi;
    uintptr_t edx;
    struct o_10111f10_t3 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10111f10_t3 *t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 2u)) + (self->f_1054 * arg2)) + (self->f_1050 * arg_0x4);
    t2 = (uint32_t)self->f_18;
    t3 = self->f_1054;
    t4 = self->f_1050;
    t5 = arg_0x4;
    arg_0x4 = t1;
    if (((t2 + (t3 * arg2)) + (t4 * t5)) >= t1)
    {
        eax = (t2 + (t3 * arg2)) + (t4 * t5);
        edx = arg_0xc;
    }
    else
    {
        eax = (t2 + (t3 * arg2)) + (t4 * t5);
        edx = arg_0xc;
    L_102e4a68:;
        t6 = &self->a_30[((struct o_100024f0_v27 *)eax)->f_0];
        esi = t6;
        edi = ((struct o_102e4a36_v21 *)edx);
        edi->f_0 = esi->f_0;
        ((struct o_102e4a36_v21 *)((uintptr_t)edi + 4u))->f_0 = ((struct o_10111f10_t3 *)((uintptr_t)esi + 4u))->f_0;
        ((struct o_102e4a36_v21 *)((uintptr_t)edi + 8u))->f_0 = ((struct o_10111f10_t3 *)((uintptr_t)esi + 8u))->f_0;
        ((struct o_102e4a36_v21 *)((uintptr_t)edi + 12u))->f_0 = ((struct o_10111f10_t3 *)((uintptr_t)esi + 12u))->f_0;
        t7 = ((struct o_100024f0_v27 *)eax)->f_1;
        arg_0xc = t7;
        t8 = arg_0x4;
        d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_10329e94));
        ((struct o_102e4a36_v21 *)edx)->f_c = (float)((float)d9);
        if ((uintptr_t)((((struct o_100024f0_v27 *)eax) + (1))) < t8)
        {
            eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_102e4a36_v21 *)edx) + (1)));
            goto L_102e4a68;
        }
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_102e4a36_v21 *)edx) + (1)));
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
#define CD3DXCodec_A8P8_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CD3DXCodec_A8P8_Decode((struct o_102e4a36_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
