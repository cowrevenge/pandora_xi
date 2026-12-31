/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102010e0 */
#define XI_TYPED
#include "YkWndNetStat_wraps_YmSePlayGetMessage_102010e0.h"
#include "config_get_value_10193850.h"

/* not converted yet: YmSePlayGetMessage */
#ifdef XI_JUDGE32
#include "YmSePlayGetMessage_10038010.h"
#ifdef XI_STACK
#define YmSePlayGetMessage(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayGetMessage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSePlayGetMessage(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayGetMessage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSePlayGetMessage(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSePlayGetMessage(sp, ...) (YmSePlayGetMessage)(__VA_ARGS__)
#endif
void YkWndNetStat_wraps_YmSePlayGetMessage(struct o_102010e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_2;
    *out_esi = (uintptr_t)((struct o_100363b0_v12 **)(*out_ecx));
    uintptr_t iVar1;
    param_1->f_4 = param_2;
    if (((int32_t)param_2) <= ((int32_t)param_1->f_c))
    {
        param_1->f_c = param_1->f_4;
        return;
    }
    iVar1 = (config_get_value(72u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (iVar1 == 0)
    {
        param_1->f_c = param_1->f_4;
        return;
    }
    (YmSePlayGetMessage(-8, (uintptr_t)((struct o_100363b0_v12 **)(*out_ecx)), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    param_1->f_c = param_1->f_4;
    return;
}

#undef YmSePlayGetMessage

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_wraps_YmSePlayGetMessage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndNetStat_wraps_YmSePlayGetMessage((struct o_102010e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
