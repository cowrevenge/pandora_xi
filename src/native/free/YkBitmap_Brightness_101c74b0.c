/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c74b0 */
#define XI_TYPED
#include "YkBitmap_Brightness_101c74b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YkBitmap_Brightness(struct o_101c74b0_0 *self, uint32_t in_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d13;
    double d3;
    double d8;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if (((int32_t)self->f_8) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        loc_1c = 0u;
    L_101c74cf:;
        if (((int32_t)eax) <= 0)
        {
            goto L_101c75bf;
        }
        loc_24 = 0u;
    L_101c74db:;
        t1 = *(uint32_t *)&self->f_c[(int32_t)((loc_24 * 4u) + ((eax * loc_1c) * 4u))];
        *out_ecx = (uintptr_t)self->f_c;
        *out_edx = (uint8_t)t1;
        t2 = (uintptr_t)self->f_c;
        d3 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint8_t)t1, 0u))) * ((double)arg_0x4));
        xi_fpush(pnx_st, pnx_top, d3);
        t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        t7 = (uint8_t)(t1 >> 8u);
        *out_ecx = t5;
        *out_edx = t6;
        d8 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t7, 0u))) * ((double)arg_0x4));
        xi_fpush(pnx_st, pnx_top, d8);
        t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        t12 = (uint8_t)(t1 >> 0x10u);
        d13 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t12, 0u))) * ((double)arg_0x4));
        xi_fpush(pnx_st, pnx_top, d13);
        t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        if (((int32_t)t4) <= 255)
        {
            ebx = t9;
            ebp = ((loc_24 * 4u) + ((eax * loc_1c) * 4u)) + (uint32_t)t2;
            eax = t14;
            edi = t4;
            if (((int32_t)edi) < 0)
            {
                edi = 0u;
            }
        }
        else
        {
            ebx = t9;
            ebp = ((loc_24 * 4u) + ((eax * loc_1c) * 4u)) + (uint32_t)t2;
            eax = t14;
            edi = 0xffu;
        }
        if (((int32_t)ebx) <= 255)
        {
            if (((int32_t)ebx) < 0)
            {
                ebx = 0u;
            }
        }
        else
        {
            ebx = 0xffu;
        }
        if (((int32_t)eax) <= 255)
        {
            if (((int32_t)eax) < 0)
            {
                eax = 0u;
            }
        }
        else
        {
            eax = 0xffu;
        }
        t15 = (((((uint8_t)eax) << 8u) | ((uint8_t)ebx)) << 8u) | ((uint8_t)edi);
        *((uint32_t *)ebp) = t15;
        if (((int32_t)(loc_24 + 1u)) < ((int32_t)self->f_4))
        {
            eax = self->f_4;
            loc_24 = loc_24 + 1u;
            goto L_101c74db;
        }
        eax = self->f_4;
    L_101c75bf:;
        if (((int32_t)(loc_1c + 1u)) < ((int32_t)self->f_8))
        {
            loc_1c = loc_1c + 1u;
            goto L_101c74cf;
        }
        edx = loc_1c + 1u;
    }
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_Brightness(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkBitmap_Brightness((struct o_101c74b0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
