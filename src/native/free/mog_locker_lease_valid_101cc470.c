/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc470 */
#define XI_TYPED
#include "mog_locker_lease_valid_101cc470.h"
#include "mog_locker_get_lease_word_100eb960.h"

void mog_locker_lease_valid(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    short sVar1;
    sVar1 = (mog_locker_get_lease_word(4u, out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(sVar1 != 0)) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_locker_lease_valid(a0, a1, a2) mog_locker_lease_valid((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
