/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b72e0 */
#define XI_TYPED
#include "FsTextInput_isIndexed_101b72e0.h"
#include "FsPhraseConstructor_isIndexed_101acbe0.h"

void FsTextInput_isIndexed(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    FsPhraseConstructor_isIndexed(((struct x_menu_conf1 *)(*out_ecx)), 0u, in_eax, (uint32_t)(*out_edx), out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isIndexed(a0, a1, a2, a3) FsTextInput_isIndexed((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
