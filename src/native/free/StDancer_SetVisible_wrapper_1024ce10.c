/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ce10 */
#define XI_TYPED
#include "StDancer_SetVisible_wrapper_1024ce10.h"
#include "StAvatar_SetActive_10251640.h"

uintptr_t StDancer_SetVisible_wrapper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        ((XI_AT(-20) StAvatar_SetActive((struct o_10251640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetVisible_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) StDancer_SetVisible_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
