/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnDrawCalc_1013a330.h"
#include "KaHelpMes_Exec_102213e0.h"
#include "TargetMenu_TickHelp_1013a010.h"

uint32_t CTkHelp_OnDrawCalc(unsigned char *ecx0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t ecx1 = 0u;
/* 1013a330: add ecx, 0x20 */
    ecx1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(ecx0) + 0x20u));
    /* 1013a333: call 0x102213e0
       __fastcall with first argument in ecx; callee has bare ret, so caller pops.
       No stack arguments are passed. */
    *out_eax = (KaHelpMes_Exec(XI_CAST(unsigned char *, ecx1), 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* 1013a338: mov ecx, dword ptr [0x105781fc] */
    const uint32_t ecx2 = (XI_GLOBAL(uint32_t, 0x105781fcu));

    /* 1013a33e: call 0x1013a010
       ecx is set from the global before the call; no stack arguments are passed. */
    *out_eax = (TargetMenu_TickHelp(XI_CAST(unsigned char *, ecx2), (*out_eax), 0u, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);

    /* 1013a343: ret 4
       eax and edx are whatever the last call left in them. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
