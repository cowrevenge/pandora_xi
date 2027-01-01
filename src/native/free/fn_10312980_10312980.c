/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312980_10312980.h"

uint32_t fn_10312980(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (arg3 == 0u)
    {
        ecx = arg3;
    }
    else
    {
        edi = arg1;
        eax = 0u;
        ecx = arg3;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        esi = arg2;
        edi = arg1;
        ecx = -ecx + arg3;
        cf = -ecx + arg3 < -ecx;
        pf = PARITY((uint8_t)(-ecx + arg3));
        af = (-ecx ^ arg3 ^ -ecx + arg3) >> 4u & 1u;
        zf = -ecx + arg3 == 0u;
        sf = (int32_t)(-ecx + arg3) < 0;
        of = ((-ecx ^ -ecx + arg3) & (arg3 ^ -ecx + arg3)) >> 0x1fu;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) > xi_ld8(XI_PTR(unsigned char *, edi) + (-1)))
        {
            ecx = 0u;
            goto L_103129af;
        }
        zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) == 0u;
        if (zf)
        {
            ecx = 0u;
            goto L_103129b1;
        }
        ecx = 0xfffffffeu;
L_103129af: ;
        ecx = ~ecx;
    }
L_103129b1: ;
    return ecx;
    return eax;
}
