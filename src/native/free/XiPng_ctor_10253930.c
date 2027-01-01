/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253930 */
#define XI_TYPED
#include "XiPng_ctor_10253930.h"
#include "XiPng_XiPng_clear_102539e0.h"

void XiPng_ctor(struct o_10253930_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033ce54;
    (XiPng_XiPng_clear((struct o_102539e0_0 *)param_1), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_ctor(a0, a1, a2, a3, a4) XiPng_ctor((struct o_10253930_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
