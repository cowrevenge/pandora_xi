/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adbc0 */
#define XI_TYPED
#include "FsPreParser__isCommand_101adbc0.h"

void FsPreParser__isCommand(uint8_t *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((*param_1) == '/')));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser__isCommand(a0, a1) FsPreParser__isCommand((uint8_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
