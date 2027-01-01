/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002f130 */
#define XI_TYPED
#include "KzOSM_fn_1002f130_1002f130.h"
#include "KzOSM_GetAsignElemTab_1002f160.h"

uintptr_t KzOSM_fn_1002f130(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    g_1045b690[(int32_t)param_1] = param_2;
    g_10457554[(int32_t)param_1] = param_3;
    reg_eax = param_1;
    t1 = (XI_AT(-8) KzOSM_GetAsignElemTab(param_1, &pnx_callee_eax));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_1002f130(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KzOSM_fn_1002f130((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
