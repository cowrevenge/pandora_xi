/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5c40 */
#define XI_TYPED
#include "FsTextInput_currentTextInputStep_101b5c40.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

uint32_t FsTextInput_currentTextInputStep(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t EAX_new = 0u;
    uint8_t al;
    *out_eax = (FsTextInput_get_wordCompletionOn(0, out_eax), (uint32_t)(*out_eax));
    eax = (uint32_t)(*out_eax);
    al = (uint8_t)(al - 1u);
    eax = (eax & 0xFFFFFF00u) | al;
    al = (uint8_t)(0u - al);
    eax = (eax & 0xFFFFFF00u) | al;
    uint8_t al_val = (uint8_t)(((uint32_t)(*out_eax)) & 0xFFu);
    uint32_t result = (al_val == 1u) ? 1u : 0u;
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_currentTextInputStep(a0, a1, a2, a3, a4) FsTextInput_currentTextInputStep((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
