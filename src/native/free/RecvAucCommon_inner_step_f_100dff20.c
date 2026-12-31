/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dff20 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_f_100dff20.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

/* not converted yet: RecvAucCommon_inner_step_a_shared_step */
#ifdef XI_JUDGE32
#include "RecvAucCommon_inner_step_a_shared_step_100dfe10.h"
#ifdef XI_STACK
#define RecvAucCommon_inner_step_a_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (RecvAucCommon_inner_step_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define RecvAucCommon_inner_step_a_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (RecvAucCommon_inner_step_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void RecvAucCommon_inner_step_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define RecvAucCommon_inner_step_a_shared_step(sp, ...) (RecvAucCommon_inner_step_a_shared_step)(__VA_ARGS__)
#endif
void RecvAucCommon_inner_step_f(uint32_t param_1, uint32_t param_2, uint32_t in_edi, struct o_10002480_v50 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (RecvAucCommon_inner_step_a_shared_step(-20, (uintptr_t)((struct o_1005fe30_v91 *)(*out_ecx)), in_edi, (uintptr_t)in_esi, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (RecvAucCommon_inner_step_a_shared_step_a(in_edi + 183396u, (struct o_100dfda0_1 *)in_esi), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef RecvAucCommon_inner_step_a_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_f(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) RecvAucCommon_inner_step_f((a0), (a1), (a2), (struct o_10002480_v50 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
