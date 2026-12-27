/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b650 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper_1014b650.h"

/* not converted yet: JobPointCategoryMenuSubA_OnCreate_shared_step */
#ifdef XI_JUDGE32
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#define JobPointCategoryMenuSubA_OnCreate_shared_step() ((uintptr_t)(uint32_t)(JobPointCategoryMenuSubA_OnCreate_shared_step)())
#else
extern uintptr_t JobPointCategoryMenuSubA_OnCreate_shared_step(void);
#endif
void JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    if (param_1 == 0)
    {
        *out_eax = 0;
        return;
    }
    cVar1 = ((uint32_t)JobPointCategoryMenuSubA_OnCreate_shared_step());
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

#undef JobPointCategoryMenuSubA_OnCreate_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper(a0, a1, a2, a3) JobPointCategoryMenuSubA_OnCreate_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
