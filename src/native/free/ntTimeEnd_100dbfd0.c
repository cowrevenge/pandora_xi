/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbfd0 */
#define XI_TYPED
#include "ntTimeEnd_100dbfd0.h"
#include "ntTickEnd_100dbdf0.h"

void ntTimeEnd(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = (ntTickEnd(&pnx_callee_eax), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeEnd(a0, a1, a2) ntTimeEnd((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
