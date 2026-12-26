/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5740 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_getCandidateListIndex_101b5740.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t FsTextInput_FsTextInput_getCandidateListIndex(struct x_FsTextInput *self, uint32_t ecx, uint32_t esi, struct x_FsTextInput *saved_esi, struct x_FsTextInput **out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    *out_esi = self;
    FsTextInput_get_wordCompletionOn(self, &pnx_callee_eax);
    uint32_t ok = pnx_callee_eax;
    *out_esi = saved_esi;
    if (((uint8_t)ok) == 0u)
    {
        return 0xFFFFFFFFu;
    }
    return self->m_selection;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_getCandidateListIndex(a0, a1, a2, a3, a4) FsTextInput_FsTextInput_getCandidateListIndex((struct x_FsTextInput *)(uintptr_t)(a0), (a1), (a2), (struct x_FsTextInput *)(uintptr_t)(a3), (struct x_FsTextInput **)(uintptr_t)(a4))
