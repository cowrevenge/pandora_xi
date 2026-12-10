/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_fn_10114b40_10114b40.h"
#include "FDtXi_fn_10114910_10114910.h"

uint32_t FDtXi_fn_10114b40(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u) goto L_10114b5a;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (FDtXi_fn_10114910(XI_CAST(struct FDtXi *, ecx), arg1, arg2, 0u), 0u);
    return t1;
L_10114b5a: ;
    return in_eax & 0xffff0000u;
    return 0u;
}
