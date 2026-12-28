/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7890 */
#define XI_TYPED
#include "FsTextInput_clearDecidedString_101b7890.h"

/* not converted yet: FsPhraseConstructor_clear */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_clear_101abbf0.h"
#define FsPhraseConstructor_clear(a0, a1, a2, a3, a4) (FsPhraseConstructor_clear)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FsPhraseConstructor_clear(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t FsTextInput_clearDecidedString(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (FsPhraseConstructor_clear((uintptr_t)((struct o_101b7890_1 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef FsPhraseConstructor_clear

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_clearDecidedString(a0, a1, a2) FsTextInput_clearDecidedString((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
