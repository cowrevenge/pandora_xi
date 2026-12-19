/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsMinus6Word_10153130.h"

uint32_t TargetMenu_IsMinus6Word(uint32_t *ptr, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t b1 = 0u;
    uint32_t b0 = 0u;
b1 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(ptr) + 1u))));
    uint32_t ecx = (uint32_t)(int32_t)(int8_t)b1;

    b0 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint8_t *)((char *)(ptr) + 0u))));
    uint32_t edx = (uint32_t)(int32_t)(int8_t)b0;

    ecx = (uint32_t)(ecx << 8);
    ecx = (uint32_t)(ecx | edx);

    *out_ecx = ecx;
    *out_edx = edx;

    return (ecx == 0xFFFFFFFAu) ? 1u : 0u;
    return 0u;
}
