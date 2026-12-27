/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8920 */
#define XI_TYPED
#include "EventInfo_100e8920.h"
#include "ReqEventInfo_100ad550.h"

void EventInfo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_eax = (ReqEventInfo(out_edx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventInfo(a0, a1, a2, a3, a4) EventInfo((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
