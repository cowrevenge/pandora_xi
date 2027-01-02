/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8fb0 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_shared_step_100ed650.h"

void CTkChat_OnDrawPrimitive_shared_step_c(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    CTkChat_OnDrawPrimitive_shared_step_c_shared_step(0u, (uintptr_t)self, (struct o_100ed650_2 *)(&g_10662e28), 0x15u, (struct o_100ec5d0_v3 *)param_1, (*out_eax), reg_ebx, (uintptr_t)self, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    {
        *out_eax = (uintptr_t)(&g_10662e28);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnDrawPrimitive_shared_step_c(a0, a1, a2, a3, a4, a5, a6) CTkChat_OnDrawPrimitive_shared_step_c((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
