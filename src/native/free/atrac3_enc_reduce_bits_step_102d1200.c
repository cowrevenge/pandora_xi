/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1200 */
#define XI_TYPED
#include "atrac3_enc_reduce_bits_step_102d1200.h"
#include "atrac3_enc_band_noise_level_102d12c0.h"

uint32_t atrac3_enc_reduce_bits_step(uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d10;
    double d11;
    double d13;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    struct o_102cb290_v86 *esi;
    uint32_t t1;
    uint32_t t12;
    uint32_t t2;
    struct o_102d1200_2 *t3;
    struct o_10003710_v59 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_102cb290_v86 *t8;
    t1 = arg_0x10;
    t2 = arg_0xc;
    t3 = ((struct o_102d1200_2 *)arg_0x8);
    t4 = ((struct o_10003710_v59 *)arg_0x4);
    (XI_AT(-36) atrac3_enc_band_noise_level(t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (uintptr_t)t4, (uintptr_t)t3, t1, pnx_st, pnx_top, pnx_fcw));
    t5 = (t3->f_14 * 0x2bu) << 0x10u;
    t6 = (*(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)(t2 * 0xcu) + (intptr_t)(int32_t)((t5 >> 0x17u) * 0xcu) - ((intptr_t)(int32_t)(t3->f_14 * 4u)))) - (t5 & 0x7f800000u);
    t7 = g_10344e9c[(int32_t)t2];
    t8 = g_103cc0c8.a_0[(int32_t)t2].f_0;
    d9 = (double)g_1032961c;
    arg_0x10 = t6;
    d10 = xi_fr(pnx_fcw, d9 / ((double)xi_as_f32(arg_0x10)));
    arg_0x8 = xi_as_u32((float)((float)d10));
    if (((int32_t)t1) <= 0)
    {
        eax = 0xcu;
    }
    else
    {
        ebx = (uintptr_t)t3;
        ebp = t7;
        esi = t8;
        edi = t1;
        eax = 0xcu;
        ecx = (uintptr_t)((struct o_10003710_v59 *)arg_0x4);
        ebx = (uint32_t)(ebx - (uintptr_t)((struct o_10003710_v59 *)arg_0x4));
    L_102d127e:;
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x10)) * ((double)((struct o_102ae4e0_v39 *)ecx)->f_0_4)) + ((double)g_10343990));
        arg_0x4 = xi_as_u32((float)((float)d11));
        t12 = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)));
        arg_0xc = t12;
        d13 = xi_fr(pnx_fcw, ((double)((struct o_102ae4e0_v39 *)ecx)->f_0_4) - xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)xi_as_f32((uint32_t)arg_0x8))));
        ((struct o_102ae4e0_v39 *)ecx)->f_0_4 = (float)((float)d13);
        *(uint32_t *)&((struct o_102ae4e0_v39 *)ecx)->a_0_1[(int32_t)((uint32_t)ebx)] = (uint32_t)(t12 & ebp);
        if (edi != 1u)
        {
            eax = eax + esi->a_4[(int32_t)(t12 & ebp)].f_0;
            ecx = (uintptr_t)((((struct o_102ae4e0_v39 *)ecx) + (1)));
            edi = edi - 1u;
            goto L_102d127e;
        }
        eax = eax + esi->a_4[(int32_t)(t12 & ebp)].f_0;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_reduce_bits_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a0) atrac3_enc_reduce_bits_step((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7)))
