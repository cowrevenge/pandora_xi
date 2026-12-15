/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101131b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGmParamInit_101131b0.h"
#include "RecvPacketControl_100fc370.h"

uint32_t FDtXiGmParamInit(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = RecvPacketControl(0xb5u, 0x101131f0u, eax);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = RecvPacketControl(0xb6u, 0x101132b0u, eax);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
