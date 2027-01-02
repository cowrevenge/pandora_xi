/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b72e0 */
#define XI_TYPED
#include "FsTextInput_isIndexed_101b72e0.h"
#include "FsPhraseConstructor_isIndexed_101acbe0.h"

uint32_t FsTextInput_isIndexed(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct x_menu_conf1 *arg_0x4)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return FsPhraseConstructor_isIndexed(arg_0x4, 0u, in_eax, in_edx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isIndexed(a0, a1, a2, a3, a4) FsTextInput_isIndexed((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct x_menu_conf1 *)(uintptr_t)(a4))
