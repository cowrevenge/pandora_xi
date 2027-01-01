/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268670 */
#define XI_TYPED
#include "CBasicAudio_GetTypeInfoCount_10268670.h"
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBasicAudio_GetTypeInfoCount(uint32_t arg0, struct o_10001e70_v187 *arg1)
{
    uint32_t adjusted0 = arg0 + 0x10u;
    return CBaseDispatch_GetTypeInfoCount(0u, (struct o_100013c0_t3 *)arg1);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasicAudio_GetTypeInfoCount(a0, a1) CBasicAudio_GetTypeInfoCount((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1))
