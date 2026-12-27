/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5500 */
#define XI_TYPED
#include "XiEvent_CodeTestEntityLastAction_100b5500.h"

/* not converted yet: XiEvent_XiEvent_KillEntityLastAction */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_KillEntityLastAction_100b5510.h"
#ifdef XI_STACK
#define XiEvent_XiEvent_KillEntityLastAction(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_XiEvent_KillEntityLastAction)((struct XiEvent *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_XiEvent_KillEntityLastAction(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_XiEvent_KillEntityLastAction)((struct XiEvent *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_XiEvent_KillEntityLastAction(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_XiEvent_KillEntityLastAction(sp, ...) (XiEvent_XiEvent_KillEntityLastAction)(__VA_ARGS__)
#endif
void XiEvent_CodeTestEntityLastAction(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = ((uint32_t)XiEvent_XiEvent_KillEntityLastAction(-8, (uintptr_t)((struct x_XiEvent *)(*out_ecx)), 1u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef XiEvent_XiEvent_KillEntityLastAction

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestEntityLastAction(a0, a1, a2, a3) (XI_SP(a0) XiEvent_CodeTestEntityLastAction((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
