/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a290 */
#define XI_TYPED
#include "FDtBrowser_ctor_1010a290.h"
#include "FDtFileParser_ctor_1010c8b0.h"

void FDtBrowser_ctor(struct o_1010a290_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, struct o_1010a290_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = param_4;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)in_esi;
    (XI_AT(-12) FDtFileParser_ctor((struct o_1010c8b0_0 *)((struct o_1010a290_4 *)(*out_ecx)), param_2, param_4, (*out_edx), 0u, out_edx));
    param_1->f_8e8 = 0;
    param_1->f_8f0 = 0;
    param_1->f_0 = (uintptr_t)c_10332e34;
    param_1->f_8ec = param_3;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtBrowser_ctor((struct o_1010a290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1010a290_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
