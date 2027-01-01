/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e500 */
#define XI_TYPED
#include "SkyDome_AddScaledWordsSaturated_1003e500.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void SkyDome_AddScaledWordsSaturated(struct o_1003df90_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d14;
    double d18;
    double d4;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_1003e450_2 *t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)((int16_t)((struct o_1003e450_2 *)arg_0x4)->f_2);
    t2 = g_1047bfa8;
    t3 = ((struct o_1003e450_2 *)arg_0x4);
    d4 = (double)((struct o_10040220_v657 *)g_1047bfa8)->f_eb0;
    arg_0x4 = t1;
    *out_ecx = t1;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * d4);
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)((int16_t)t3->f_4);
    arg_0x4 = t8;
    *out_ecx = t7;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * d4);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    t13 = (uint32_t)((int16_t)t3->f_6);
    arg_0x4 = t13;
    *out_edx = t12;
    d14 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * d4);
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_edx);
    t17 = t3->f_0;
    arg_0x4 = (uint32_t)((uint32_t)((int16_t)t17));
    d18 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * d4);
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)(((uint32_t)((int16_t)t19)) + (self->f_2 * 0x100u))) <= 65535)
    {
        eax = ((uint32_t)((int16_t)t19)) + (self->f_2 * 0x100u);
        ebx = t6;
        ebp = t10;
        loc_4 = t15;
        edx = ((((int32_t)eax) < 0) - 1u) & eax;
    }
    else
    {
        ebx = t6;
        ebp = t10;
        loc_4 = t15;
        edx = 0xffffu;
    }
    if (((int32_t)(((uint32_t)((int16_t)ebx)) + (self->f_1 * 0x100u))) <= 65535)
    {
        eax = ((uint32_t)((int16_t)ebx)) + (self->f_1 * 0x100u);
        t20 = ((((int32_t)eax) < 0) - 1u) & eax;
        edi = t20;
    }
    else
    {
        edi = 0xffffu;
    }
    if (((int32_t)((self->f_0 * 0x100u) + ((uint32_t)((int16_t)ebp)))) <= 65535)
    {
        eax = (self->f_0 * 0x100u) + ((uint32_t)((int16_t)ebp));
        ecx = ((((int32_t)eax) < 0) - 1u) & eax;
    }
    else
    {
        ecx = 0xffffu;
    }
    if (((int32_t)(((uint32_t)((int16_t)loc_4)) + (self->f_3 * 0x100u))) <= 65535)
    {
        eax = ((uint32_t)((int16_t)loc_4)) + (self->f_3 * 0x100u);
        eax = eax & ((((int32_t)eax) < 0) - 1u);
    }
    else
    {
        eax = 0xffffu;
    }
    self->f_2 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)edx) >> 8u)));
    self->f_1 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)edi) >> 8u)));
    self->f_0 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)ecx) >> 8u)));
    self->f_3 = (uint8_t)((uint8_t)((uint32_t)(((int32_t)eax) >> 8u)));
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddScaledWordsSaturated(a0, a1, a2, a3, a4, a5, a6, a7) SkyDome_AddScaledWordsSaturated((struct o_1003df90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
