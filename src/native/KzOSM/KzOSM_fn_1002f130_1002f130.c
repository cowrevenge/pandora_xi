/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f130 */
#define XI_TYPED
#include "KzOSM_fn_1002f130_1002f130.h"

/* not converted yet: KzOSM_GetAsignElemTab */
#ifdef XI_JUDGE32
#include "KzOSM_GetAsignElemTab_1002f160.h"
#define KzOSM_GetAsignElemTab(a0, a2) ((uintptr_t)(uint32_t)(KzOSM_GetAsignElemTab)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t KzOSM_GetAsignElemTab(uintptr_t, uintptr_t *);
#endif
void KzOSM_fn_1002f130(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    g_1045b690[(int32_t)param_1] = param_2;
    g_10457554[(int32_t)param_1] = param_3;
    KzOSM_GetAsignElemTab(in_eax, &pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_1002f130(a0, a1, a2, a3, a4, a5, a6) KzOSM_fn_1002f130((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
