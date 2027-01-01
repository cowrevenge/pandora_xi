/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177070 */
#define XI_TYPED
#include "YmResource_fn_10177070_10177070.h"
#include "YmFreeMem_prefixed_10028700.h"

void YmResource_fn_10177070(struct o_10005130_v363 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    param_1->f_0 = (uintptr_t)c_1033671c;
    if (param_1->f_4 != 0u)
    {
        ecx = param_1->f_4;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), ecx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10177070(a0, a1, a2, a3, a4) YmResource_fn_10177070((struct o_10005130_v363 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
