/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"
#include "SysMove_10XiDateTimeFv_native_1018c2b0.h"
#include "XiZone_UpdateTree_101889e0.h"

void EnableGameTimer_10XiDateTimeFv_native(uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
XI_GLOBAL(uint8_t, 0x10377c6cu) = (uint8_t)((uint8_t)1u);
;

    pnx_gcall_at(pnx_esp, 0x1018c2b0u, 0x0u, 0u, 0u, 0u, 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    if (ecx != 0u)
    {
        (XiZone_UpdateTree(XI_CAST(unsigned char *, ecx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
}
