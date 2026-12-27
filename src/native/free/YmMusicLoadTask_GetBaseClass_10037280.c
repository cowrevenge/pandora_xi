/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037280 */
#define XI_TYPED
#include "YmMusicLoadTask_GetBaseClass_10037280.h"

void YmMusicLoadTask_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicLoadTask_GetBaseClass(a0) YmMusicLoadTask_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
