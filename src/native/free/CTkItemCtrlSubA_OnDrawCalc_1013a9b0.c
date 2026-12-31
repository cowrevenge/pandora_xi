/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a9b0 */
#define XI_TYPED
#include "CTkItemCtrlSubA_OnDrawCalc_1013a9b0.h"

/* not converted yet: CTkItemCtrlSubA_do_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkItemCtrlSubA_do_GetWindowLocate_1013a9d0.h"
#ifdef XI_STACK
#define CTkItemCtrlSubA_do_GetWindowLocate(sp, a0, a1, a2, a3, a4, a6) (CTkItemCtrlSubA_do_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkItemCtrlSubA_do_GetWindowLocate(sp, a0, a1, a2, a3, a4, a6) (CTkItemCtrlSubA_do_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkItemCtrlSubA_do_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkItemCtrlSubA_do_GetWindowLocate(sp, ...) (CTkItemCtrlSubA_do_GetWindowLocate)(__VA_ARGS__)
#endif
void CTkItemCtrlSubA_OnDrawCalc(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (CTkItemCtrlSubA_do_GetWindowLocate(-4, (uintptr_t)((struct o_10136cd0_v44 *)(*out_ecx)), 0u, 0u, 0u, 0u, out_edx), 0u);
    return;
}

#undef CTkItemCtrlSubA_do_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrlSubA_OnDrawCalc(a0, a1, a2, a3) (XI_SP(a1) CTkItemCtrlSubA_OnDrawCalc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
