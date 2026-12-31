/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048100 */
#define XI_TYPED
#include "YmGenerater_AddRef_v_10048100.h"

/* not converted yet: YmResource_AddRef */
#ifdef XI_JUDGE32
#include "YmResource_AddRef_10071e90.h"
#define YmResource_AddRef(a0, a1, a2, a3, a4, a5) (YmResource_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmResource_AddRef(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YmGenerater_AddRef_v(struct o_10048100_0 *param_1, struct o_10048100_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    uintptr_t uVar1;
    if (param_1->f_b0 != 0)
    {
        param_1->f_b0->f_14c = (uintptr_t)param_2;
    }
    uVar1 = (uintptr_t)param_1->f_b0;
    param_2->f_14c = 0;
    param_2->f_150 = uVar1;
    param_1->f_b0 = (struct o_n18053 *)param_2;
    (YmResource_AddRef((*out_ecx), (uintptr_t)param_2, (*out_ecx), (*out_edx), out_eax, out_edx), (*out_eax));
    return;
}

#undef YmResource_AddRef

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_AddRef_v(a0, a1, a2, a3, a4) YmGenerater_AddRef_v((struct o_10048100_0 *)(uintptr_t)(a0), (struct o_10048100_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
