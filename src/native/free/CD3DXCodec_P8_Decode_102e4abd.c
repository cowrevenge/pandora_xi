/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4abd */
#define XI_TYPED
#include "CD3DXCodec_P8_Decode_102e4abd.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_P8_Decode(struct o_102e4a36_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    struct o_100283c0_v9 *edi;
    uint32_t edx;
    struct o_10111f10_t3 *esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2)) >= ((((uint32_t)self->f_18 + (uint32_t)self->f_1058) + (self->f_1050 * arg1)) + (self->f_1054 * arg2)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = (((uint32_t)self->f_18 + (uint32_t)self->f_1058) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        ebx = arg3;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = (((uint32_t)self->f_18 + (uint32_t)self->f_1058) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        ebx = arg3;
    L_102e4aeb:;
        t1 = *((uint8_t *)eax);
        esi = &self->a_30[(int32_t)t1];
        edi = ((struct o_100283c0_v9 *)ebx);
        edi->f_0 = esi->f_0;
        *((uint32_t *)((uint8_t *)edi + (in_df ? -4 : 4))) = *((uint32_t *)((uint8_t *)esi + (in_df ? -4 : 4)));
        *((uint32_t *)((uint8_t *)edi + (in_df ? -8 : 8))) = *((uint32_t *)((uint8_t *)esi + (in_df ? -8 : 8)));
        *((uint32_t *)((uint8_t *)edi + (in_df ? -12 : 12))) = *((uint32_t *)((uint8_t *)esi + (in_df ? -12 : 12)));
        if ((uintptr_t)(((uint8_t *)eax) + (1)) < edx)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ebx = (uintptr_t)((((struct o_100283c0_v9 *)ebx) + (1)));
            goto L_102e4aeb;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ebx = (uintptr_t)((((struct o_100283c0_v9 *)ebx) + (1)));
    }
    if (self->f_10 != 0u)
    {
        t2 = (uint32_t)ebx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = edx;
        t3 = self->f_1058;
        t4 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t2, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_P8_Decode(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CD3DXCodec_P8_Decode((struct o_102e4a36_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
