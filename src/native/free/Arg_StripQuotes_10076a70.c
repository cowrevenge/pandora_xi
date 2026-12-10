/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Arg_StripQuotes_10076a70.h"

uint32_t Arg_StripQuotes(uint32_t arg1, uint32_t in_df, uint32_t in_ebx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0x22u)
    {
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10076a81;
    }
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if ((uint8_t)ebx != 0x27u) goto L_10076a9f;
L_10076a81: ;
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
    if ((uint8_t)ebx != xi_ld8(XI_PTR(unsigned char *, arg1 + ~ecx - 2u))) goto L_10076a9f;
    ecx = ~ecx - 1u;
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx - 1u), (uint8_t)(0u));
    return arg1 + 1u;
L_10076a9f: ;
    return arg1;
    return eax;
}
