/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8920 */
#define XI_TYPED
#include "EventInfo_100e8920.h"
#include "ReqEventInfo_100ad550.h"

void EventInfo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    {
        l_4.f_0 = param_1;
        t1 = (XI_AT(-8) ReqEventInfo(out_edx));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventInfo(a0, a1, a2, a3, a4) (XI_SP(a1) EventInfo((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
