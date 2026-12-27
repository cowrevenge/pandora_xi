/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c180 */
#define XI_TYPED
#include "send_0x0C1_trust_ascension_points_wrapper_1014c180.h"
#include "send_0x0C1_trust_ascension_points_100e50d0.h"

uint32_t send_0x0C1_trust_ascension_points_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    if ((param2 & 0xFFu) == 0u)
    {
        return (entry_eax & 0xFFFFFF00u) | (param2 & 0xFFu);
    }
    *out_eax = param1;
    *out_eax = (XI_AT(-8) send_0x0C1_trust_ascension_points(((void *)(*out_ecx)), param1, 0u, out_eax, out_ecx, &pnx_callee_edx));
    *out_ecx = param1;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0C1_trust_ascension_points_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) send_0x0C1_trust_ascension_points_wrapper((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
