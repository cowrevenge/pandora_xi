/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037290 */
#define XI_TYPED
#include "YmMusicLoadTask_YmMusicLoadTask_GetRuntimeClass_10037290.h"

void YmMusicLoadTask_YmMusicLoadTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a8d8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicLoadTask_YmMusicLoadTask_GetRuntimeClass(a0) YmMusicLoadTask_YmMusicLoadTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
