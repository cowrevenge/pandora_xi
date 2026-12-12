/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EnableGameTimer_10XiDateTimeFv_1018c4d0.h"
#include "XiZone_UpdateTree_101889e0.h"

void EnableGameTimer_10XiDateTimeFv()
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
XI_GLOBAL(uint32_t, 0x10377c6cu) = (uint8_t)((uint8_t)1u);
;

    ((uint32_t (*)(void))(uintptr_t)0x1018c2b0u)();

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    if (ecx != 0u)
    {
        (XiZone_UpdateTree(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
}
