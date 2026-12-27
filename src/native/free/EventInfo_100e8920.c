/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8920 */
#define XI_TYPED
#include "EventInfo_100e8920.h"

/* not converted yet: ReqEventInfo */
#ifdef XI_JUDGE32
#include "ReqEventInfo_100ad550.h"
#ifdef XI_STACK
#define ReqEventInfo(sp, a1) (ReqEventInfo)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1))
#else
#define ReqEventInfo(sp, a1) (ReqEventInfo)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1))
#endif
#else
extern void ReqEventInfo(uintptr_t *);
#define ReqEventInfo(sp, ...) (ReqEventInfo)(__VA_ARGS__)
#endif
void EventInfo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    *out_eax = (ReqEventInfo(-8, out_edx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef ReqEventInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventInfo(a0, a1, a2, a3, a4) (XI_SP(a1) EventInfo((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
