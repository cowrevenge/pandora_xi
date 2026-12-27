/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46c0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_return_zero_101c46c0.h"

void XiFileManager_XiFileManager_return_zero(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_return_zero(a0) XiFileManager_XiFileManager_return_zero((uintptr_t *)(uintptr_t)(a0))
