/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101151e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiRestart_101151e0.h"
#include "FDtXi_FDtXi_wait_and_restart_101140e0.h"

uint32_t FDtXiRestart(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u) goto L_101151ef;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return FDtXi_FDtXi_wait_and_restart(0u, XI_CAST(struct FDtXi *, ecx), in_edx, in_esi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
L_101151ef: ;
    return 0u;
    return 0u;
}
