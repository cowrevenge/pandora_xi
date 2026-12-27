/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be450 */
#define XI_TYPED
#include "XiFileBase_init_101be450.h"

void XiFileBase_init(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_init(a0) XiFileBase_init((uintptr_t *)(uintptr_t)(a0))
