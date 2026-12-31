/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101100e0 */
#define XI_TYPED
#include "FDtLink_ctor_101100e0.h"
#include "FDtObject_ctor_10112550.h"

void FDtLink_ctor(struct o_101100e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (FDtObject_ctor((struct o_10112550_0 *)param_1, param_2, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->a_0[0].a_0[0].f_0 = (uintptr_t)c_10332ea0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_8 = 1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtLink_ctor(a0, a1, a2, a3, a4, a5) FDtLink_ctor((struct o_101100e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
