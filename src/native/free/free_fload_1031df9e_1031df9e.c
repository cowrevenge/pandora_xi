/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031df9e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fload_1031df9e_1031df9e.h"

uint32_t free_fload_1031df9e(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t pnx_sp0_src, double arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    double x0;
    unsigned zf;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    if ((arg2 >> 0x10u & 0x7ff0u) != 0x7ff0u)
    {
        eax = (in_eax & 0xffff0000u) | (arg2 >> 0x10u & 0x7ff0u);
        x0 = cow_bits2d(arg1, arg2);
    }
    else
    {
        xi_st16(pnx_sp0 + (-6), (uint16_t)(arg2 >> 0x10u | 0x7fffu));
        eax = arg2;
        ebx = arg1;
        cf = 0u;
        pf = PARITY((uint8_t)(arg2 >> 0x10u | 0x7fffu));
        zf = (arg2 >> 0x10u | 0x7fffu) == 0u;
        sf = (int16_t)(arg2 >> 0x10u | 0x7fffu) < 0;
        of = 0u;
        { { unsigned c = (unsigned)(0xBu) & 31u; if (c) { uint32_t a = eax, b = ebx, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
        xi_st32(pnx_sp0 + (-10), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-14), (uint32_t)(ebx));
        x0 = xi_ld80(XI_PTR(const unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-14))));
    }
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}
