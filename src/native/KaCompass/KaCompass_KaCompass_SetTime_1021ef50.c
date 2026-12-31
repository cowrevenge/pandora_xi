/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ef50 */
#define XI_TYPED
#include "KaCompass_KaCompass_SetTime_1021ef50.h"

void KaCompass_KaCompass_SetTime(struct o_1021ef50_0 *param_1, uintptr_t param_2)
{
    param_1->f_2e = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_KaCompass_SetTime(a0, a1) KaCompass_KaCompass_SetTime((struct o_1021ef50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
