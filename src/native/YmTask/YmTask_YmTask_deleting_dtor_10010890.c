/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010890 */
#define XI_TYPED
#include "YmTask_YmTask_deleting_dtor_10010890.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YmTask_YmTask_dtor */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_dtor_100108b0.h"
#ifdef XI_STACK
#define YmTask_YmTask_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YmTask_YmTask_dtor)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmTask_YmTask_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YmTask_YmTask_dtor)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmTask_YmTask_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_YmTask_dtor(sp, ...) (YmTask_YmTask_dtor)(__VA_ARGS__)
#endif
void YmTask_YmTask_deleting_dtor(struct o_10010890_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmTask_YmTask_dtor(-4, (uintptr_t)param_1, (uint32_t)(*out_eax), 0u, 0u, 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmTask_YmTask_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmTask_YmTask_deleting_dtor((struct o_10010890_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
