/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115500 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_10115500.h"

/* not converted yet: ntTcpDLLRequestCreateObject_inner_step */
#ifdef XI_JUDGE32
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"
#ifdef XI_STACK
#define ntTcpDLLRequestCreateObject_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) (ntTcpDLLRequestCreateObject_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define ntTcpDLLRequestCreateObject_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) (ntTcpDLLRequestCreateObject_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void ntTcpDLLRequestCreateObject_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLRequestCreateObject_inner_step(sp, ...) (ntTcpDLLRequestCreateObject_inner_step)(__VA_ARGS__)
#endif
void ntTcpDLLRequestCreateObject(uintptr_t *param_1, struct o_100ed7e0_v1079 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_2;
    uintptr_t uVar1;
    uVar1 = (ntTcpDLLRequestCreateObject_inner_step(-8, (uintptr_t)((struct o_100ed7e0_v1079 *)(*out_eax)), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *param_1 = uVar1;
    *out_eax = 1;
    return;
}

#undef ntTcpDLLRequestCreateObject_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestCreateObject((uintptr_t *)(uintptr_t)(a0), (struct o_100ed7e0_v1079 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
