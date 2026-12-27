/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3fb0 */
#define XI_TYPED
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"

void XiFileImpl__convertToOpenMode(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 1)
    {
        *out_eax = 2;
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl__convertToOpenMode(a0, a1) XiFileImpl__convertToOpenMode((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
