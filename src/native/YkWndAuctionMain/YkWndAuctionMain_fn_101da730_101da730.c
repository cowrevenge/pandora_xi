/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da730 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da730_101da730.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"

/* not converted yet: YmSePlayBeep */
#ifdef XI_JUDGE32
#include "YmSePlayBeep_10037c50.h"
#ifdef XI_STACK
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayBeep(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayBeep(sp, ...) (YmSePlayBeep)(__VA_ARGS__)
#endif
void YkWndAuctionMain_fn_101da730(struct o_10026990_v90 **param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = ((struct o_10663428 *)&g_10662e98.f_590)->f_0;
    char cVar1;
    if ((((struct o_10663428 *)&g_10662e98.f_590)->f_0 == 0) || (param_2 == 5))
    {
        cVar1 = (YkWndAuctionMain_fn_1020a410(out_eax), (uint32_t)(*out_eax));
        if (cVar1 != '\0')
        {
            (YmSePlayBeep(-8, (*out_ecx), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
            return;
        }
        XI_CALL_AT(0, (uintptr_t)(*param_1)->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_3);
    }
    return;
}

#undef YmSePlayBeep

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da730(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndAuctionMain_fn_101da730((struct o_10026990_v90 **)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
