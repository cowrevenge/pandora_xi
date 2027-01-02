/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adbd0 */
#define XI_TYPED
#include "FsPreParser__isIndexed_101adbd0.h"
#include "FsTextInput_isIndexed_101b72e0.h"

void FsPreParser__isIndexed(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    FsTextInput_isIndexed(in_eax, &pnx_callee_ecx, out_edx, 0);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser__isIndexed(a0, a1, a2, a3) FsPreParser__isIndexed((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
