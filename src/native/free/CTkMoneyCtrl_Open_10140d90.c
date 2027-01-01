/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140d90 */
#define XI_TYPED
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkMoneyCtrl_Open(struct o_10140d90_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    struct o_1000be50_v51 *t1;
    param_1->f_28 = param_2;
    if (param_3 != 0)
    {
        eax = param_3;
    }
    else
    {
        *out_eax = param_3;
        t1 = ((struct o_1000be50_v51 *)CTkInspect_fn_100eb490(param_3, param_3, out_edx));
        eax = (uintptr_t)t1;
        if (((struct o_1000be50_v51 *)eax) == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = ((struct o_1000be50_v51 *)eax)->f_4;
        }
    }
    param_1->f_2c = param_4;
    param_1->f_24 = eax;
    param_1->f_30 = param_5;
    param_1->f_34 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10370088), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    return;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMoneyCtrl_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CTkMoneyCtrl_Open((struct o_10140d90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
