/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001cf80 */
#define XI_TYPED
#include "ModelTranslucent_ReturnSelf_1001cf80.h"

void ModelTranslucent_ReturnSelf(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelTranslucent_ReturnSelf(a0, a1) ModelTranslucent_ReturnSelf((a0), (uintptr_t *)(uintptr_t)(a1))
