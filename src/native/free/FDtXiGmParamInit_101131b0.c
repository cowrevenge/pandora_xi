/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101131b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGmParamInit_101131b0.h"
#include "RecvPacketControl_100fc370.h"

uint32_t FDtXiGmParamInit(uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    edi = 0x104e1b44u;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = RecvPacketControl(0xb5u, 0x101131f0u, eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = RecvPacketControl(0xb6u, 0x101132b0u, eax);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
