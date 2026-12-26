/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dbfd0 */
#define XI_TYPED
#include "ntTimeEnd_100dbfd0.h"
#include "ntTickEnd_100dbdf0.h"

void ntTimeEnd(uint32_t *out_eax, void *out_ecx, void *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    *out_eax = (ntTickEnd(&pnx_callee_eax), 0u);
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeEnd(a0, a1, a2) ntTimeEnd((a0), (void *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
