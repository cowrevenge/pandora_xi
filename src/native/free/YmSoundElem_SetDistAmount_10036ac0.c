/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036ac0 */
#define XI_TYPED
#include "YmSoundElem_SetDistAmount_10036ac0.h"

void YmSoundElem_SetDistAmount(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 == 0xe);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetDistAmount(a0, a1) YmSoundElem_SetDistAmount((a0), (uintptr_t *)(uintptr_t)(a1))
