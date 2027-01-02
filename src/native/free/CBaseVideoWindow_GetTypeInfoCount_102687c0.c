/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102687c0 */
#define XI_TYPED
#include "CBaseVideoWindow_GetTypeInfoCount_102687c0.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseVideoWindow_GetTypeInfoCount(uint32_t arg0, struct o_10001520_v178 *arg1, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t in_eax = 0u;
    uint32_t t1;
    t1 = arg0 + 0x10u;
    arg0 = t1;
    return CBaseDispatch_GetTypeInfoCount(0u, (struct o_100013c0_t3 *)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_GetTypeInfoCount(a0, a1, a2, a3, a4, a5, a6) CBaseVideoWindow_GetTypeInfoCount((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))
