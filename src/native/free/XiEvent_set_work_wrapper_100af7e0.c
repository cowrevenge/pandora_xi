/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af7e0 */
#define XI_TYPED
#include "XiEvent_set_work_wrapper_100af7e0.h"

/* not converted yet: XiEvent_set_work */
#ifdef XI_JUDGE32
#include "XiEvent_set_work_100af800.h"
#ifdef XI_STACK
#define XiEvent_set_work(sp, a0, a1, a2, a3, a4, a6, a7, a8) (XiEvent_set_work)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define XiEvent_set_work(sp, a0, a1, a2, a3, a4, a6, a7, a8) (XiEvent_set_work)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiEvent_set_work(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_set_work(sp, ...) (XiEvent_set_work)(__VA_ARGS__)
#endif
void XiEvent_set_work_wrapper(uintptr_t param_1, uintptr_t param_2, struct o_100af7e0_2 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XiEvent_set_work(-16, (uintptr_t)((struct o_100af7e0_4 *)(*out_ecx)), (*out_edx), (uintptr_t)in_eax, 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}

#undef XiEvent_set_work

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_set_work_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_set_work_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100af7e0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
