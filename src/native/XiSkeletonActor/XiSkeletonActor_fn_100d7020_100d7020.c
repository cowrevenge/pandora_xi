/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7020 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7020_100d7020.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#define CMoTask_Constructor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiSkeletonActor_fn_100d7020(struct o_100d6fe0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    CMoTask_Constructor((uintptr_t)param_1, (*out_eax), (uintptr_t)((struct o_1002d640_3 *)(*out_edx)), &pnx_callee_eax, &pnx_callee_edx);
    param_1->f_34 = param_2;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_0 = (struct o_10019520_0 *)c_103313ac;
    param_1->f_38 = param_3;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7020(a0, a1, a2, a3, a4, a5) XiSkeletonActor_fn_100d7020((struct o_100d6fe0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
