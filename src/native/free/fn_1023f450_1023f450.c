/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1023f450_1023f450.h"

uint32_t fn_1023f450(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1023f45e: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg2), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_1023f45e;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_1023f481;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_1023f485;
    if (eax == 3u) goto L_1023f485;
L_1023f481: ;
    if (eax == 0u) goto L_1023f4a8;
L_1023f485: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u < 8u) goto L_1023f4c5;
    xi_st8(XI_PTR(unsigned char *, arg1) + (6), (uint8_t)(0x2eu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (7), (uint8_t)(0x2eu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (8), (uint8_t)(0x2eu));
    xi_st8(XI_PTR(unsigned char *, arg1) + (9), (uint8_t)(0u));
    return (uint32_t)(eax);
L_1023f4a8: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u >= 8u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (9), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (7), (uint8_t)(0x2eu));
        xi_st8(XI_PTR(unsigned char *, arg1) + (8), (uint8_t)(0x2eu));
    }
L_1023f4c5: ;
    return (uint32_t)(eax);
}
