/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b1c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fload_withFB_1031b1c5_1031b1c5.h"

uint32_t free_fload_withFB_1031b1c5(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[82];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 42;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    unsigned zf;
;
    if ((xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) & 0x7ff00000u) == 0x7ff00000u) goto L_1031b1d7;
    eax = xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) & 0x7ff00000u;
    xi_fpush(pnx_st, pnx_top, xi_ldf64(XI_PTR(unsigned char *, in_edx) + (0)));
    return eax;
L_1031b1d7: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) | 0x7fff0000u;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_edx) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, in_edx) + (0));
    eax = t2;
    ecx = t3;
    cf = 0u;
    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)));
    zf = (xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) | 0x7fff0000u) == 0u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, in_edx) + (4)) | 0x7fff0000u) < 0;
    of = 0u;
    { /* shld eax, ecx, 0xb */ { unsigned c = (unsigned)(0xBu) & 31u; if (c) { uint32_t a = eax, b = ecx, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
    xi_st32(pnx_sp0 + (-6), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-10), (uint32_t)(ecx << 0xbu));
    xi_fpush(pnx_st, pnx_top, xi_ld80(pnx_sp0 + (-10)));
    return xi_ld32(XI_PTR(unsigned char *, in_edx) + (4));
    return eax;
}
