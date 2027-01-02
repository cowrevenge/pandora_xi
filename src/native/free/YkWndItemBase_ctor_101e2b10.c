/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2b10 */
#define XI_TYPED
#include "YkWndItemBase_ctor_101e2b10.h"
#include "YkWndList_create_101ebe00.h"

void YkWndItemBase_ctor(struct o_101e2b10_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-8) YkWndList_create(param_1, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    param_1->f_0 = (uintptr_t)c_10339298;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemBase_ctor(a0, a1, a2, a3) (XI_SP(a1) YkWndItemBase_ctor((struct o_101e2b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
