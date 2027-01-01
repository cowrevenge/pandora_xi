/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258790 */
#define XI_TYPED
#include "DmsgTextSubD_wraps_dtor_10258790.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubD_wraps_dtor(struct o_10004ed0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033ce8c;
    ((XI_AT(-8) XiString_dtor((*out_ecx), in_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    param_1->f_0 = (uintptr_t)c_1033ce88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubD_wraps_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) DmsgTextSubD_wraps_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
