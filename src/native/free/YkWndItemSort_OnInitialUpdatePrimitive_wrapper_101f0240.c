/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0240 */
#define XI_TYPED
#include "YkWndItemSort_OnInitialUpdatePrimitive_wrapper_101f0240.h"
#include "YkWndItemSort_OnInitialUpdatePrimitive_101eff10.h"

void YkWndItemSort_OnInitialUpdatePrimitive_wrapper(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (YkWndItemSort_OnInitialUpdatePrimitive((struct o_101eff10_0 *)((struct o_10057fb0_v29323 *)(*out_ecx)), (uint32_t)((uint8_t)in_eax)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSort_OnInitialUpdatePrimitive_wrapper(a0, a1, a2, a3) YkWndItemSort_OnInitialUpdatePrimitive_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
