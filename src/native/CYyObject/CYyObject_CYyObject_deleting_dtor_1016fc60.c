/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fc60 */
#define XI_TYPED
#include "CYyObject_CYyObject_deleting_dtor_1016fc60.h"
#include "CYyObject_fn_1016fc80_1016fc80.h"
#include "operator_delete_10311bf0.h"

void CYyObject_CYyObject_deleting_dtor(struct x_XiDateTime *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyObject_fn_1016fc80((uintptr_t *)param_1, (uint32_t)(*out_eax), 0, 0u, 0, 0u, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_CYyObject_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyObject_CYyObject_deleting_dtor((struct x_XiDateTime *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
