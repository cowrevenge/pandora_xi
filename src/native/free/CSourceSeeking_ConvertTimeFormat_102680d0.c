/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102680d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_ConvertTimeFormat_102680d0.h"

uint32_t CSourceSeeking_ConvertTimeFormat(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (arg2 != 0u) goto L_102680e4;
    return 0x80004003u;
L_102680e4: ;
    if (arg3 == 0u) goto L_102680fc;
    esi = arg3;
    edi = 0x1033f148u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf) goto L_10268114;
L_102680fc: ;
    if (arg6 == 0u) goto L_1026811e;
    esi = arg6;
    edi = 0x1033f148u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf) goto L_1026811e;
L_10268114: ;
    *out_edx = 0u;
    return 0x80070057u;
L_1026811e: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(arg5));
    *out_edx = arg5;
    return 0u;
    return 0u;
}
