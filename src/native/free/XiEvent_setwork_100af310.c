/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af310 */
#define XI_TYPED
#include "XiEvent_setwork_100af310.h"

/* not converted yet: setworkofs_7XiEventFiii_native */
#ifdef XI_JUDGE32
#include "setworkofs_7XiEventFiii_native_100af330.h"
#ifdef XI_STACK
#define setworkofs_7XiEventFiii_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (setworkofs_7XiEventFiii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define setworkofs_7XiEventFiii_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) (setworkofs_7XiEventFiii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void setworkofs_7XiEventFiii_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define setworkofs_7XiEventFiii_native(sp, ...) (setworkofs_7XiEventFiii_native)(__VA_ARGS__)
#endif
void XiEvent_setwork(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_edx = param_1;
    (setworkofs_7XiEventFiii_native(-16, 0x0u, (uintptr_t)((struct o_100af310_5 *)(*out_ecx)), (*out_edx), (*out_eax), 0u, (*out_edx), in_esi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

#undef setworkofs_7XiEventFiii_native

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_setwork(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_setwork((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
