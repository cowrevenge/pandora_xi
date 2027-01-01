/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096460 */
#define XI_TYPED
#include "XiEvent_GetSingleton_wrapper_10096460.h"
#include "XiEvent_GetSingleton_100bd760.h"

uint32_t XiEvent_GetSingleton_wrapper(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((XI_AT(-4) XiEvent_GetSingleton(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    ecx = (uint32_t)ecx + 0x858u;
    *out_edx = edx;
    ((struct o_100013c0_t3 *)ecx)->f_0;
    return ((struct o_100013c0_t3 *)ecx)->f_0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_GetSingleton_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
