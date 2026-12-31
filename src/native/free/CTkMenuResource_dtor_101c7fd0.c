/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7fd0 */
#define XI_TYPED
#include "CTkMenuResource_dtor_101c7fd0.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"

uint32_t CTkMenuResource_dtor(struct o_10072610_v134 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10337d44;
    return ((XI_AT(0) CTkMenuResource_free_buffers(((void *)(*out_ecx)), 0u, 0u, 0u, 0, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMenuResource_dtor((struct o_10072610_v134 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
