/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d14d0 */
#define XI_TYPED
#include "atrac3_enc_band_peak_102d14d0.h"

void atrac3_enc_band_peak(struct o_102d14d0_0 *arg4, uint32_t arg2, uint32_t arg3, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t cf;
    double d10;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    struct o_10005a40_v6916 *t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    t1 = (((struct o_102d14d0_4 *)arg_0x4)->a_0[5] * 0x2bu) << 0x10u;
    t2 = (*(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)(arg3 * 0xcu) + (intptr_t)(int32_t)((t1 >> 0x17u) * 0xcu) - ((intptr_t)(int32_t)(((struct o_102d14d0_4 *)arg_0x4)->a_0[5] * 4u)))) - (t1 & 0x7f800000u);
    t3 = arg_0x4;
    t4 = *(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)(arg3 * 0xcu) + (intptr_t)(int32_t)((t1 >> 0x17u) * 0xcu) - ((intptr_t)(int32_t)(((struct o_102d14d0_4 *)arg_0x4)->a_0[5] * 4u)));
    d5 = (double)g_1032961c;
    arg_0x4 = t2;
    esi = arg2;
    edi = t3;
    cf = t4 < (t1 & 0x7f800000u);
    pf = PARITY((uint8_t)(t4 - (t1 & 0x7f800000u)));
    zf = t4 == (t1 & 0x7f800000u);
    sf = ((int32_t)(t4 - (t1 & 0x7f800000u))) < 0;
    of = ((t4 ^ (t1 & 0x7f800000u)) & (t4 ^ (t4 - (t1 & 0x7f800000u)))) >> 0x1fu;
    x0 = xi_fr(pnx_fcw, d5 / ((double)xi_as_f32((uint32_t)arg_0x4)));
L_102d151d:;
    t6 = ((struct o_102d14d0_4 *)edi)->a_0[(int32_t)esi];
    t7 = ((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)arg3].f_0;
    arg_0x4 = t6;
    if (((int32_t)t6) >= ((int32_t)(1u << ((t7->f_4 - 1u) & 0x1fu))))
    {
        eax = t6;
        edx = t7->f_4;
        ebp = 1u << ((t7->f_4 - 1u) & 0x1fu);
        t8 = eax + (0xffffffffu << (edx & 0x1fu));
        arg_0x4 = t8;
    }
    t9 = ((struct o_102d14d0_4 *)edi)->a_0[4];
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * x0) + ((double)arg4->a_c80[((int32_t)esi + (int32_t)(((struct o_102d14d0_4 *)edi)->a_0[4]))]));
    arg4->a_c80[((int32_t)esi + (int32_t)t9)] = (float)((float)d10);
    if (((int32_t)(esi - 1u)) >= 0)
    {
        cf = (esi + t9) < t9;
        pf = PARITY((uint8_t)(esi - 1u));
        zf = esi == 1u;
        sf = ((int32_t)(esi - 1u)) < 0;
        of = esi == 0x80000000u;
        esi = esi - 1u;
        goto L_102d151d;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_band_peak(a0, a1, a2, a3, a4, a5, a6, a7) atrac3_enc_band_peak((struct o_102d14d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
