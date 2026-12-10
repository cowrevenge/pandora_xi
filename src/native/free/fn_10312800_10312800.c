/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312800_10312800.h"

uint32_t fn_10312800(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t *out_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    *out_df = 1;
    edi = edi - 1u;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    ecx = -(ecx + 1u);
    cf = ecx + 1u != 0u;
    pf = PARITY((uint8_t)(edi - 1u));
    af = (edi ^ edi - 1u) >> 4u & 1u;
    zf = edi == 1u;
    sf = (int32_t)(edi - 1u) < 0;
    of = edi == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) == (uint8_t)eax)
    {
        edi = edi + 1u;
        eax = edi;
    }
    else
    {
        eax = 0u;
    }
    *out_df = 0;
    return eax;
    return eax;
}
