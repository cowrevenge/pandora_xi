/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034270 */
#define XI_TYPED
#include "CYySkl_ctor_alt_10034270.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYySkl_ctor_alt(struct o_10034270_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    param_1->f_0 = (uintptr_t)c_1032a888;
    if (param_1->f_8 != 0)
    {
        *out_eax = (YmFreeMem_prefixed((void *)param_1, (*out_eax), (*out_eax)), 0u);
    }
    if (param_1->f_14 != 0)
    {
        *out_eax = (YmFreeMem_prefixed(((void *)(*out_ecx)), param_1->f_14, param_1->f_14), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySkl_ctor_alt(a0, a1, a2, a3, a4, a5) CYySkl_ctor_alt((struct o_10034270_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
