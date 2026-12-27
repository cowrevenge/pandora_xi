/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af4b0 */
#define XI_TYPED
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: getworkofs_7XiEventFii_native */
#ifdef XI_JUDGE32
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#define getworkofs_7XiEventFii_native(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(getworkofs_7XiEventFii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t getworkofs_7XiEventFii_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiEvent_getwork(uintptr_t param_1, struct o_100af310_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    *out_eax = getworkofs_7XiEventFii_native(0x0u, 0u, (*out_ecx), (*out_eax), 0u, (uintptr_t)in_esi, (*out_eax), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_getwork(a0, a1, a2, a3, a4, a5) XiEvent_getwork((uintptr_t)(uintptr_t)(a0), (struct o_100af310_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
