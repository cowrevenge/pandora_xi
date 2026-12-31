/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f130 */
#define XI_TYPED
#include "KzOSM_fn_1002f130_1002f130.h"

/* not converted yet: KzOSM_GetAsignElemTab */
#ifdef XI_JUDGE32
#include "KzOSM_GetAsignElemTab_1002f160.h"
#ifdef XI_STACK
#define KzOSM_GetAsignElemTab(sp, a0, a2) ((uintptr_t)(uint32_t)(KzOSM_GetAsignElemTab)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define KzOSM_GetAsignElemTab(sp, a0, a2) ((uintptr_t)(uint32_t)(KzOSM_GetAsignElemTab)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t KzOSM_GetAsignElemTab(uintptr_t, uintptr_t *);
#define KzOSM_GetAsignElemTab(sp, ...) (KzOSM_GetAsignElemTab)(__VA_ARGS__)
#endif
void KzOSM_fn_1002f130(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    g_1045b690[(int32_t)param_1] = param_2;
    g_10457554[(int32_t)param_1] = param_3;
    KzOSM_GetAsignElemTab(-8, in_eax, &pnx_callee_eax);
    return;
}

#undef KzOSM_GetAsignElemTab

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_1002f130(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KzOSM_fn_1002f130((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
