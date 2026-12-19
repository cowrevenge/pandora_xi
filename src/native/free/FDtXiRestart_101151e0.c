/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101151e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiRestart_101151e0.h"
#include "FDtXi_FDtXi_wait_and_restart_101140e0.h"

uint32_t FDtXiRestart(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u) goto L_101151ef;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return FDtXi_FDtXi_wait_and_restart(0u, XI_CAST(struct FDtXi *, ecx), in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
L_101151ef: ;
    return 0u;
    return 0u;
}
