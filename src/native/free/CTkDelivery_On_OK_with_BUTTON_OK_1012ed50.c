/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ed50 */
#define XI_TYPED
#include "CTkDelivery_On_OK_with_BUTTON_OK_1012ed50.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#define CTkMoneyCtrl_fn_10037b90(a0, a1, a2, a4, a5, a6, a7, a8) (CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmSePlayBeep */
#ifdef XI_JUDGE32
#include "YmSePlayBeep_10037c50.h"
#define YmSePlayBeep(a0, a1, a2, a4, a5, a6, a7, a8) (YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void YmSePlayBeep(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
uint32_t CTkDelivery_On_OK_with_BUTTON_OK(struct o_1012ed50_0 *param_1, uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_esi = (*out_ecx);
    if (param_1->f_1b4 == 9)
    {
        *out_eax = (CTkMoneyCtrl_fn_10037b90((*out_ecx), (*out_edx), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
        param_1->f_1b4 = (uint16_t)0xd;
    }
    else
    {
        if (param_1->f_1b4 == 0x10)
        {
            {
                uint32_t v = arg_0x0;
                *out_esi = v;
            }
            return (YmSePlayBeep((*out_ecx), (*out_edx), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
            return 1;
        }
    }
    return 0;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_On_OK_with_BUTTON_OK(a0, a1, a2, a3, a4, a5, a6, a7) CTkDelivery_On_OK_with_BUTTON_OK((struct o_1012ed50_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
