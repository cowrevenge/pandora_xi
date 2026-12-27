/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5970 */
#define XI_TYPED
#include "gcUserMessageSet_100e5970.h"

/* not converted yet: gcUserMessageSetWithType */
#ifdef XI_JUDGE32
#include "gcUserMessageSetWithType_100e5980.h"
#ifdef XI_STACK
#define gcUserMessageSetWithType(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcUserMessageSetWithType)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define gcUserMessageSetWithType(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcUserMessageSetWithType)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t gcUserMessageSetWithType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcUserMessageSetWithType(sp, ...) (gcUserMessageSetWithType)(__VA_ARGS__)
#endif
void gcUserMessageSet(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)gcUserMessageSetWithType(-12, 1u, (*out_eax), 0u, out_eax, &pnx_callee_ecx, out_edx));
    return;
}

#undef gcUserMessageSetWithType

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageSet(a0, a1, a2, a3, a4) (XI_SP(a1) gcUserMessageSet((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
