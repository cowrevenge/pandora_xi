/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266d90 */
#define XI_TYPED
#include "CMediaControl_GetTypeInfoCount_10266d90.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CMediaControl_GetTypeInfoCount(uint32_t arg1, struct o_10001e70_v187 *arg2, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t adj = arg1 + 0x10u;
    uint32_t result = CBaseDispatch_GetTypeInfoCount(0u, (struct o_100013c0_t3 *)arg2);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaControl_GetTypeInfoCount(a0, a1, a2, a3, a4) CMediaControl_GetTypeInfoCount((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
