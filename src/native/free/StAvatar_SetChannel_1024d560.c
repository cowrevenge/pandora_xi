/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetChannel_1024d560.h"

uint32_t StAvatar_SetChannel(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u) goto L_1024d597;
    t1 = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x10389518u + arg2 * 4u)) * 9u + 0x7c09u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x208u), (uint32_t)(uintptr_t)(t1));
    return 0u;
L_1024d597: ;
    t2 = arg3 * 6u + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 0xeu;
    *out_eax = arg1 + 0x1d0u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t3 = pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x1d0u), (uint32_t)(uintptr_t)(t2));
    t4 = arg3 * 6u + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 0xfu;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x208u), (uint32_t)(uintptr_t)(t4));
    return 0u;
    return 0u;
}
