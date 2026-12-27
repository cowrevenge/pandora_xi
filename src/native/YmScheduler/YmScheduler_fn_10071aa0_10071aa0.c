/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071aa0 */
#define XI_TYPED
#include "YmScheduler_fn_10071aa0_10071aa0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmScheduler_fn_10071aa0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t in_esi, uint32_t result, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    l_4 = in_esi;
    *out_esi = (uintptr_t)((struct o_10071a40_0 *)(*out_ecx));
    ((XI_AT(-8) YmScheduler_dtor(((struct o_10071a40_0 *)(*out_ecx)), 0u, 0u, &pnx_callee_edx)), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        XI_CALL_AT(-4, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_esi);
    }
    *out_esi = l_4;
    return result;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10071aa0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmScheduler_fn_10071aa0((a0), (a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
