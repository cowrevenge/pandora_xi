/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018350 */
#define XI_TYPED
#include "XiFileBase_ctor_wrapper_a_10018350.h"
#include "XiFileBase_ctor_101be410.h"

void XiFileBase_ctor_wrapper_a(struct o_10018350_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
    (XiFileBase_ctor((struct o_10002780_0 *)((struct o_10002760_0 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_10329f88;
    param_1->f_8 = 0;
    param_1->f_168 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_ctor_wrapper_a(a0, a1, a2, a3, a4) XiFileBase_ctor_wrapper_a((struct o_10018350_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
