/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGmParamEnd_10113220.h"

void FDtXiGmParamEnd(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    edi = 0x104e1b44u;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(0xb5u, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(0xb6u, 0u);
    return;
}
