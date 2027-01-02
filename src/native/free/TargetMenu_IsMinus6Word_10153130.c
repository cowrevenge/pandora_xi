/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153130 */
#define XI_TYPED
#include "TargetMenu_IsMinus6Word_10153130.h"

uintptr_t TargetMenu_IsMinus6Word(struct o_1000de20_2 *ptr, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t b1 = 0u;
    uint32_t b0 = 0u;
    b1 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)ptr->f_1)));
    uint32_t ecx = (uint32_t)((int32_t)((int8_t)b1));
    b0 = (uint32_t)((uint32_t)((uint32_t)((uintptr_t)ptr->f_0)));
    uint32_t edx = (uint32_t)((int32_t)((int8_t)b0));
    ecx = (uint32_t)(ecx << 8);
    ecx = (uint32_t)(ecx | edx);
    *out_ecx = ecx;
    *out_edx = edx;
    return (ecx == 0xFFFFFFFAu) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsMinus6Word(a0, a1, a2) ((uint32_t)(uintptr_t)TargetMenu_IsMinus6Word((struct o_1000de20_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
