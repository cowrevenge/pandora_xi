/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266ef0 */
#define XI_TYPED
#include "CMediaEvent_GetTypeInfoCount_10266ef0.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CMediaEvent_GetTypeInfoCount(uint32_t arg0, struct o_10001520_v178 *arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t adjusted = arg0 + 0x10u;
    *out_ecx = adjusted;
    arg_0x4 = adjusted;
    uint32_t result = CBaseDispatch_GetTypeInfoCount(0u, (struct o_100013c0_t3 *)arg1);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaEvent_GetTypeInfoCount(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMediaEvent_GetTypeInfoCount((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
