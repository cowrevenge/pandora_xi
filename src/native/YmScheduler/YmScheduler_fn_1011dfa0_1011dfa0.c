/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dfa0 */
#define XI_TYPED
#include "YmScheduler_fn_1011dfa0_1011dfa0.h"

uint32_t YmScheduler_fn_1011dfa0(struct o_10056270_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uintptr_t *buf = &l_4;
    l_4 = (uintptr_t)(&self->p_30);
    *out_eax = (XI_CALL((uintptr_t)c_101202d0, 0x6u, (uintptr_t)0u, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uintptr_t)in_edx, 1u, (uintptr_t)buf), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1011dfa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) YmScheduler_fn_1011dfa0((struct o_10056270_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10)))
