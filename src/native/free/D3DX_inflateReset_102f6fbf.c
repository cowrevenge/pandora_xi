/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6fbf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateReset_102f6fbf.h"

uint32_t D3DX_inflateReset(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 == 0u) goto L_102f6ffa;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102f6ffa;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    t1 = -(xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) != 0u) & 7u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) + (20));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x103084dau, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1), 0u);
    t3 = in_edx;
    *out_edx = t3;
    return 0u;
L_102f6ffa: ;
    *out_edx = 0u;
    return 0xfffffffeu;
    return 0u;
}
