/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetChannel_1024d560.h"
#include "StChannelItem_Load_10250dd0.h"

uint32_t StAvatar_SetChannel(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u) goto L_1024d597;
    t1 = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x10389518u + arg2 * 4u)) * 9u + 0x7c09u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    StChannelItem_Load(0u, arg1 + 0x208u, t1, in_edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
L_1024d597: ;
    t2 = arg3 * 6u + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 0xeu;
    *out_eax = arg1 + 0x1d0u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = StChannelItem_Load(0u, arg1 + 0x1d0u, t2, in_edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t4 = arg3 * 6u + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 0xfu;
    pnx_esp = pnx_sp0_src - 0xcu;
    StChannelItem_Load(0u, arg1 + 0x208u, t4, in_edx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
    return 0u;
}
