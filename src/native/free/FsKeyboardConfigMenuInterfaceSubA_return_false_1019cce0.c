/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cce0 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_return_false_1019cce0.h"

void FsKeyboardConfigMenuInterfaceSubA_return_false(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_return_false(a0) FsKeyboardConfigMenuInterfaceSubA_return_false((uintptr_t *)(uintptr_t)(a0))
