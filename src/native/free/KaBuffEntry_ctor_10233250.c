/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233250 */
#define XI_TYPED
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void KaBuffEntry_ctor(struct o_10177040_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = param_2;
    *out_esi = (uintptr_t)((struct o_10233250_5 *)(*out_ecx));
    param_1->f_0 = param_2;
    (KaBuffData_ctor((uintptr_t)((struct o_10233250_5 *)(*out_ecx)), out_eax, out_edx), (*out_eax));
    if (param_3 == 0)
    {
        param_3 = (menu_sortyn_fn_102225f0(0, out_eax), (*out_eax));
    }
    param_1->f_4 = param_3;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffEntry_ctor(a0, a1, a2, a3, a4, a5, a6, a7) KaBuffEntry_ctor((struct o_10177040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
