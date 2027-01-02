/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a8b0 */
#define XI_TYPED
#include "forward_to_YkWndPartySolo1_dtor_stub_b_1014a8b0.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

uint32_t forward_to_YkWndPartySolo1_dtor_stub_b(struct o_10146340_v466 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = (uint32_t)in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (struct o_n22240 *)c_10334b28;
    reg_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(in_eax, (struct o_101f6870_1 *)param_1, in_edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_YkWndPartySolo1_dtor_stub_b(a0, a1, a2, a3, a4) (XI_SP(a2) forward_to_YkWndPartySolo1_dtor_stub_b((struct o_10146340_v466 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
