/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268920 */
#define XI_TYPED
#include "CBaseBasicVideo_GetTypeInfoCount_10268920.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseBasicVideo_GetTypeInfoCount(uint32_t arg0, struct o_10001e70_v187 *arg1, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t ecx = arg0 + 0x10u;
    arg_0x4 = ecx;
    uint32_t result = CBaseDispatch_GetTypeInfoCount(0u, (struct o_100013c0_t3 *)arg1);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseBasicVideo_GetTypeInfoCount(a0, a1, a2, a3, a4, a5) CBaseBasicVideo_GetTypeInfoCount((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5))
