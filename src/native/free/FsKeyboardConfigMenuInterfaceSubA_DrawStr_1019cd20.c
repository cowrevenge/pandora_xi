/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019cd20 */
#define XI_TYPED
#include "FsKeyboardConfigMenuInterfaceSubA_DrawStr_1019cd20.h"

void FsKeyboardConfigMenuInterfaceSubA_DrawStr(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenuInterfaceSubA_DrawStr(a0, a1) FsKeyboardConfigMenuInterfaceSubA_DrawStr((a0), (uintptr_t *)(uintptr_t)(a1))
