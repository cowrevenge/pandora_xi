/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161b80 */
#define XI_TYPED
#include "CTkDrawMessageWindow_ctor_wrapper_10161b80.h"
#include "CTkDrawMessageWindow_ctor_10161ed0.h"

void CTkDrawMessageWindow_ctor_wrapper(struct o_10161b80_0 *param_1, struct o_10161850_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    {
        pnx_callee_esi = (*out_esi);
        (CTkDrawMessageWindow_ctor((struct o_10161ed0_0 *)param_1, param_2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_10005a40_v6773 *)c_10335470;
    param_1->f_4d = (uint8_t)0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_ctor_wrapper(a0, a1, a2, a3, a4, a5) CTkDrawMessageWindow_ctor_wrapper((struct o_10161b80_0 *)(uintptr_t)(a0), (struct o_10161850_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
