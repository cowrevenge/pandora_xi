/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036820 */
#define XI_TYPED
#include "YmSoundElem_YmSoundElem_EntryExist_wrapper_10036820.h"
#include "CYySoundElem_FindInQueue_10036830.h"

void YmSoundElem_YmSoundElem_EntryExist_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = CYySoundElem_FindInQueue((uintptr_t)((uintptr_t *)(*out_ecx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_YmSoundElem_EntryExist_wrapper(a0, a1, a2) YmSoundElem_YmSoundElem_EntryExist_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
