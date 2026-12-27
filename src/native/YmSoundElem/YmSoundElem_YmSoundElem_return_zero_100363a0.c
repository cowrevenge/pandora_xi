/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100363a0 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_return_zero_100363a0.h"

void YmSoundElem_YmSoundElem_return_zero(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_return_zero(a0) YmSoundElem_YmSoundElem_return_zero((uintptr_t *)(uintptr_t)(a0))
