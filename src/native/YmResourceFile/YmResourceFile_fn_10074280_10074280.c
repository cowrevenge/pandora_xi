/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074280 */
#define XI_TYPED
#include "YmResourceFile_fn_10074280_10074280.h"

void YmResourceFile_fn_10074280(uintptr_t param_1)
{
    g_1047d114 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_fn_10074280(a0) YmResourceFile_fn_10074280((uintptr_t)(uintptr_t)(a0))
