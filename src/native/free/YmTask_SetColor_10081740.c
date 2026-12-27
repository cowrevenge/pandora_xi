/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081740 */
#define XI_TYPED
#include "YmTask_SetColor_10081740.h"

void YmTask_SetColor(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032cf88);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_SetColor(a0) YmTask_SetColor((uintptr_t *)(uintptr_t)(a0))
