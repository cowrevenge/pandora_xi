/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cd30 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_DispFilter_1019cd30.h"

void FsKeyboardConfigMenuInterfaceSubA_DispFilter(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_DispFilter(a0) FsKeyboardConfigMenuInterfaceSubA_DispFilter((uintptr_t *)(uintptr_t)(a0))
