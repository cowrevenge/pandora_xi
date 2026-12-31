/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749f0 */
#define XI_TYPED
#include "YmTask_fn_100749f0_100749f0.h"

/* not converted yet: YmTask_fn_100750b0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100750b0_100750b0.h"
#ifdef XI_STACK
#define YmTask_fn_100750b0(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YmTask_fn_100750b0)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YmTask_fn_100750b0(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YmTask_fn_100750b0)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YmTask_fn_100750b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YmTask_fn_100750b0(sp, ...) (YmTask_fn_100750b0)(__VA_ARGS__)
#endif
void YmTask_fn_100749f0(struct o_100749f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_1047d140;
    *out_eax = YmTask_fn_100750b0(-8, (*out_ecx), (uintptr_t)param_1, 0u, (*out_edx), 0u, out_edx);
    return;
}

#undef YmTask_fn_100750b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100749f0(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_fn_100749f0((struct o_100749f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
