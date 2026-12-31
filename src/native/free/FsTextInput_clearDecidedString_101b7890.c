/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7890 */
#define XI_TYPED
#include "FsTextInput_clearDecidedString_101b7890.h"
#include "FsPhraseConstructor_clear_101abbf0.h"

uint32_t FsTextInput_clearDecidedString(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (FsPhraseConstructor_clear((struct o_101abbf0_0 *)((struct o_101b7890_1 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_clearDecidedString(a0, a1, a2) FsTextInput_clearDecidedString((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
