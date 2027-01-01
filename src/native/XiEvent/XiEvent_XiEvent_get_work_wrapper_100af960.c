/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af960 */
#define XI_TYPED
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"

/* not converted yet: XiEvent_get_work */
#ifdef XI_JUDGE32
#include "XiEvent_get_work_100af970.h"
#ifdef XI_STACK
#define XiEvent_get_work(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(XiEvent_get_work)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiEvent_get_work(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(XiEvent_get_work)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiEvent_get_work(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_get_work(sp, ...) (XiEvent_get_work)(__VA_ARGS__)
#endif
void XiEvent_XiEvent_get_work_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    *out_eax = (uintptr_t)((struct o_100dc0a0_3 *)XiEvent_get_work(-12, (uintptr_t)((struct o_100af960_3 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

#undef XiEvent_get_work

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_get_work_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) XiEvent_XiEvent_get_work_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
