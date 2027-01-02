/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234100 */
#define XI_TYPED
#include "forward_to_KaMenuYN_dtor_stub_b_10234100.h"
#include "KaMenuMagicSel_dtor_102218c0.h"

void forward_to_KaMenuYN_dtor_stub_b(struct o_1022f3d0_v97 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (struct o_101dc880_v19 *)c_1033c788;
    (XI_AT(0) KaMenuMagicSel_dtor((struct o_102218c0_0 *)param_1, reg_esi, out_ecx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_KaMenuYN_dtor_stub_b(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_KaMenuYN_dtor_stub_b((struct o_1022f3d0_v97 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
