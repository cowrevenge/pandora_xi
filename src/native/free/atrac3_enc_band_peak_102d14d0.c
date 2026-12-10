/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d14d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_band_peak_102d14d0.h"

void atrac3_enc_band_peak(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    double d10;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    uint32_t zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) * 0x2bu << 0x10u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + arg3 * 0xcu + (t1 >> 0x17u) * 0xcu - xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) * 4u)) - (t1 & 0x7f800000u);
    t3 = arg_0x4;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + arg3 * 0xcu + (t1 >> 0x17u) * 0xcu - xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) * 4u));
    d5 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    arg_0x4 = (uint32_t)(t2);
    esi = arg2;
    edi = t3;
    cf = t4 < (t1 & 0x7f800000u);
    pf = PARITY((uint8_t)(t4 - (t1 & 0x7f800000u)));
    zf = t4 == (t1 & 0x7f800000u);
    sf = (int32_t)(t4 - (t1 & 0x7f800000u)) < 0;
    of = ((t4 ^ (t1 & 0x7f800000u)) & (t4 ^ t4 - (t1 & 0x7f800000u))) >> 0x1fu;
    x0 = xi_fr(pnx_fcw, d5 / (double)xi_as_f32(arg_0x4));
L_102d151d: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, edi + esi * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + arg3 * 8u));
    arg_0x4 = (uint32_t)(t6);
    if ((int32_t)t6 >= (int32_t)(1u << (xi_ld32(XI_PTR(unsigned char *, t7) + (4)) - 1u & 0x1fu)))
    {
        eax = t6;
        edx = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
        ebp = 1u << (xi_ld32(XI_PTR(unsigned char *, t7) + (4)) - 1u & 0x1fu);
        t8 = eax + (0xffffffffu << (edx & 0x1fu));
        arg_0x4 = (uint32_t)(t8);
    }
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, arg4 + esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (16)) * 4u + 0xc80u)));
    xi_stf32(XI_PTR(unsigned char *, arg4 + esi * 4u + t9 * 4u + 0xc80u), (uint32_t)((float)d10));
    if ((int32_t)(esi - 1u) >= 0)
    {
        cf = esi + t9 < t9;
        pf = PARITY((uint8_t)(esi - 1u));
        zf = esi == 1u;
        sf = (int32_t)(esi - 1u) < 0;
        of = esi == 0x80000000u;
        esi = esi - 1u;
        goto L_102d151d;
    }
    return;
}
