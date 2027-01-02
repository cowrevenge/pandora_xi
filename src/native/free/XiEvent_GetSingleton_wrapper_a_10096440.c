/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096440 */
#define XI_TYPED
#include "XiEvent_GetSingleton_wrapper_a_10096440.h"
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"

uint32_t XiEvent_GetSingleton_wrapper_a(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    void *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = ((XI_AT(-8) XiEvent_GetSingleton(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((void *)pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-8) XiEvent_GetSingleton_wrapper_a_inner_step((uintptr_t)t1, arg1, 0u, 0u, 0u, arg1)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_GetSingleton_wrapper_a((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
