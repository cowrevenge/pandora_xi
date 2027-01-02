/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f960 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"

struct o_1015f790_9 **CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(struct o_1015f960_0 *self, uintptr_t arg, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    l_4.f_0 = saved_esi;
    uintptr_t idx = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(arg, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    *out_esi = saved_esi;
    return self->a_8c[(int32_t)((uint32_t)idx)];
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu((struct o_1015f960_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
