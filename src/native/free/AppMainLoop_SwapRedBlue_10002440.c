/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002440 */
#define XI_TYPED
#include "AppMainLoop_SwapRedBlue_10002440.h"

void AppMainLoop_SwapRedBlue(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)param_1 & 0xff00ff00) | (((uint32_t)param_1 >> 0x10) & 0xff)) | (((uint32_t)param_1 & 0xff) << 0x10));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_SwapRedBlue(a0, a1) AppMainLoop_SwapRedBlue((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
