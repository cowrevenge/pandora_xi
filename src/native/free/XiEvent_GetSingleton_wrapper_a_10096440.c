/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096440 */
#define XI_TYPED
#include "XiEvent_GetSingleton_wrapper_a_10096440.h"
#include "XiEvent_GetSingleton_100bd760.h"

/* not converted yet: XiEvent_GetSingleton_wrapper_a_inner_step */
#ifdef XI_JUDGE32
#include "XiEvent_GetSingleton_wrapper_a_inner_step_100c1620.h"
#ifdef XI_STACK
#define XiEvent_GetSingleton_wrapper_a_inner_step(sp, a0, a1, a2, a3, a4, a6, ...) (XiEvent_GetSingleton_wrapper_a_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a6))
#else
#define XiEvent_GetSingleton_wrapper_a_inner_step(sp, a0, a1, a2, a3, a4, a6, ...) (XiEvent_GetSingleton_wrapper_a_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a6))
#endif
#else
extern void XiEvent_GetSingleton_wrapper_a_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define XiEvent_GetSingleton_wrapper_a_inner_step(sp, ...) (XiEvent_GetSingleton_wrapper_a_inner_step)(__VA_ARGS__)
#endif
uint32_t XiEvent_GetSingleton_wrapper_a(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10096440_v3 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = ((XI_AT(-8) XiEvent_GetSingleton(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_10096440_v3 *)pnx_callee_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiEvent_GetSingleton_wrapper_a_inner_step(-8, (uintptr_t)t1, arg1, 0u, 0u, 0u, arg1, arg1), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}

#undef XiEvent_GetSingleton_wrapper_a_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_GetSingleton_wrapper_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
