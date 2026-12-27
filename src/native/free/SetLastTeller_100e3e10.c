/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3e10 */
#define XI_TYPED
#include "SetLastTeller_100e3e10.h"
#include "ntSysGetLastTeller_100d9b00.h"
#include "ntSysSetLastTeller_100d9ae0.h"

void SetLastTeller(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = ((XI_AT(-8) ntSysSetLastTeller((uint32_t)(*out_eax), param_1, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx)), 0u);
    (ntSysGetLastTeller(out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetLastTeller(a0, a1, a2, a3, a4) (XI_SP(a1) SetLastTeller((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
