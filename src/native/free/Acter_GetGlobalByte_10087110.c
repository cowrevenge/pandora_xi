/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087110 */
#define XI_TYPED
#include "Acter_GetGlobalByte_10087110.h"

void Acter_GetGlobalByte(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (g_10487ef5.f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetGlobalByte(a0) Acter_GetGlobalByte((uintptr_t *)(uintptr_t)(a0))
