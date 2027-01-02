/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5740 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_getCandidateListIndex_101b5740.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uintptr_t FsTextInput_FsTextInput_getCandidateListIndex_101b5740(uintptr_t in_eax, struct o_101b5740_1 *self, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5754;
    }
    *out_esi = in_esi;
    return *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c84, 0x9adc));
L_101b5754:;
    *out_esi = in_esi;
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_getCandidateListIndex_101b5740(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FsTextInput_FsTextInput_getCandidateListIndex_101b5740((uintptr_t)(uintptr_t)(a0), (struct o_101b5740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
