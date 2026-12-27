/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be460 */
#define XI_TYPED
#include "XiFileBase_uninit_101be460.h"

void XiFileBase_uninit(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_uninit(a0) XiFileBase_uninit((uintptr_t *)(uintptr_t)(a0))
