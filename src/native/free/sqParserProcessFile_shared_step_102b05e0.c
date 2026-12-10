/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b05e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserProcessFile_shared_step_102b05e0.h"

uint32_t sqParserProcessFile_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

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
    if (~ecx == 1u) goto L_102b0614;
    ecx = ~ecx - 1u;
    edx = 0u;
L_102b05fb: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) == arg2) goto L_102b061a;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(edx + 1u));
    af = (edx ^ edx + 1u) >> 4u & 1u;
    zf = edx + 1u == 0u;
    sf = (int32_t)(edx + 1u) < 0;
    of = edx + 1u == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (edx + 1u < ~ecx - 1u)
    {
        ecx = ~ecx - 1u;
        edx = edx + 1u;
        goto L_102b05fb;
    }
L_102b0614: ;
    return 0u;
L_102b061a: ;
    return arg1 + edx;
    return eax;
}
