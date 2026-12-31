/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb2c0 */
#define XI_TYPED
#include "YkWndMapMain_click_and_close_101fb2c0.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_fn_10087070 */
#ifdef XI_JUDGE32
#include "CTkMenuMng_fn_10087070_10087070.h"
#ifdef XI_STACK
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMenuMng_fn_10087070(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMenuMng_fn_10087070)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMenuMng_fn_10087070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_fn_10087070(sp, ...) (CTkMenuMng_fn_10087070)(__VA_ARGS__)
#endif
/* not converted yet: YkWndMapMain_Close */
#ifdef XI_JUDGE32
#include "YkWndMapMain_Close_101fa420.h"
#ifdef XI_STACK
#define YkWndMapMain_Close(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YkWndMapMain_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define YkWndMapMain_Close(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YkWndMapMain_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void YkWndMapMain_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapMain_Close(sp, ...) (YkWndMapMain_Close)(__VA_ARGS__)
#endif
void YkWndMapMain_click_and_close(struct o_101fb2c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    char cVar1;
    cVar1 = CTkMenuMng_fn_10087070(-12, (uintptr_t)param_1, 0, (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx);
    if (cVar1 == '\0')
    {
        *out_eax = CTkMoneyCtrl_fn_10037b90(-8, (*out_ecx), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
        if (param_1->f_8 != 0)
        {
            param_1->f_8->f_7c = (uintptr_t)c_101f7b90;
        }
        if (1 < param_1->f_a50)
        {
            *out_eax = (YkWndMapMain_Close(-12, (*out_ecx), 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        }
    }
    else
    {
        if (param_1->f_8 != 0)
        {
            param_1->f_8->f_7c = 0;
            return;
        }
    }
    return;
}

#undef CTkMoneyCtrl_fn_10037b90
#undef CTkMenuMng_fn_10087070
#undef YkWndMapMain_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_click_and_close(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndMapMain_click_and_close((struct o_101fb2c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
