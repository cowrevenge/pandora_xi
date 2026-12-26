/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_getCandidateListIndex_101b5740.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t FsTextInput_FsTextInput_getCandidateListIndex(struct FsTextInput *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* Original: mov esi, ecx before the call, so the callee sees esi == self. */
    *out_esi = (uint32_t)(uintptr_t)(self);

    /* Original: call 0x101b6e90 with no stack arguments.  It is reached with ecx == self. */
    FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), &pnx_callee_eax);
    const uint32_t ok = pnx_callee_eax;

    /* Original restores esi with pop esi before returning. */
    *out_esi = saved_esi;

    if ((uint8_t)ok == 0u)
    {
        return 0xFFFFFFFFu;
    }
return (uint32_t)(uintptr_t)((self->m_selection));
    return 0u;
}
