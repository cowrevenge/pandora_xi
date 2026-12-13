/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnDrawCalc_1013a330.h"
#include "TargetMenu_TickHelp_1013a010.h"

uint32_t CTkHelp_OnDrawCalc(unsigned char *ecx0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t ecx1 = 0u;
/* 1013a330: add ecx, 0x20 */
    ecx1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(ecx0) + 0x20u));
    /* 1013a333: call 0x102213e0
       __fastcall with first argument in ecx; callee has bare ret, so caller pops.
       No stack arguments are passed. */
    ((uint32_t (*)(void))(uintptr_t)0x102213e0u)();

    /* 1013a338: mov ecx, dword ptr [0x105781fc] */
    const uint32_t ecx2 = (XI_GLOBAL(uint32_t, 0x105781fcu));

    /* 1013a33e: call 0x1013a010
       ecx is set from the global before the call; no stack arguments are passed. */
    (TargetMenu_TickHelp(XI_CAST(unsigned char *, ecx2), &pnx_callee_eax), 0u);

    /* 1013a343: ret 4
       eax and edx are whatever the last call left in them. */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
