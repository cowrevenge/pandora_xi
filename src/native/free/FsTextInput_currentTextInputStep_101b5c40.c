/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c40 */
#define XI_TYPED
#include "FsTextInput_currentTextInputStep_101b5c40.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t FsTextInput_currentTextInputStep(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_101b5c40_3 *in0_ecx = ((struct o_101b5c40_3 *)(*out_ecx));
    struct o_101b5c40_3 *self = in0_ecx;
    uint32_t v_eax;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t1 = (FsTextInput_get_wordCompletionOn(self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return (-(((uint8_t)(((uint8_t)v_eax) - 1u)) != 0u)) + 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_currentTextInputStep(a0, a1, a2, a3, a4) FsTextInput_currentTextInputStep((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
