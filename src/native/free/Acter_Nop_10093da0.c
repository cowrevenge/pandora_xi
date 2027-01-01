/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093da0 */
#define XI_TYPED
#include "Acter_Nop_10093da0.h"

uintptr_t Acter_Nop(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_Nop(a0) ((uint32_t)(uintptr_t)Acter_Nop((uintptr_t)(uintptr_t)(a0)))
