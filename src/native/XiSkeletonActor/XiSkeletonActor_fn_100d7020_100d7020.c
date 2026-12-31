/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7020 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7020_100d7020.h"

/* not converted yet: CMoTask_Constructor */
#ifdef XI_JUDGE32
#include "CMoTask_Constructor_10074740.h"
#ifdef XI_STACK
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CMoTask_Constructor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CMoTask_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CMoTask_Constructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_Constructor(sp, ...) (CMoTask_Constructor)(__VA_ARGS__)
#endif
void XiSkeletonActor_fn_100d7020(struct o_100d7020_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    CMoTask_Constructor(-8, (uintptr_t)param_1, (*out_eax), (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
    param_1->a_20[2].f_4 = param_2;
    param_1->a_20[3].f_4 = 0;
    param_1->f_40 = 0;
    param_1->f_0 = (struct o_10001cc0_1 *)c_103313ac;
    param_1->a_20[3].f_0 = param_3;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoTask_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7020(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiSkeletonActor_fn_100d7020((struct o_100d7020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
