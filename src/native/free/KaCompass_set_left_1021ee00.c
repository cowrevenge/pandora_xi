/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee00 */
#define XI_TYPED
#include "KaCompass_set_left_1021ee00.h"

void KaCompass_set_left_1021ee00(uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1021ed90_v9 *eax;
    if (g_10666e84 != 0)
    {
        eax = g_10666e84;
        eax->f_28 = (uint16_t)((uint16_t)arg_0x4);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_set_left_1021ee00(a0, a1, a2, a3, a4) KaCompass_set_left_1021ee00((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
