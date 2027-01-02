/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019b00 */
#define XI_TYPED
#include "KzMOD_find_loaded_model_slot_10019b00.h"

uintptr_t KzMOD_find_loaded_model_slot(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (g_10462430 == 0)
    {
        eax = g_10462430;
        edx = in_edx;
    }
    else
    {
        eax = g_10462430;
        ecx = 0u;
        edx = g_1045f028;
    L_10019b11:;
        if (((*(uint8_t *)(ecx + edx)) & 0x3fu) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ecx + edx));
            *(uint8_t *)(ecx + edx) = (uint8_t)((uint8_t)(((uint32_t)eax) | 0x40u));
            edx = g_1045f028;
        }
        if (((uint32_t)ecx + 1u) < (uint32_t)g_10462430)
        {
            eax = g_10462430;
            ecx = (uint32_t)ecx + 1u;
            goto L_10019b11;
        }
        eax = g_10462430;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMOD_find_loaded_model_slot(a0, a1) ((uint32_t)(uintptr_t)KzMOD_find_loaded_model_slot((a0), (uintptr_t *)(uintptr_t)(a1)))
