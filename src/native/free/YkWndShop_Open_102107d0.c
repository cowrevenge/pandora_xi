/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102107d0 */
#define XI_TYPED
#include "YkWndShop_Open_102107d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndShop_Open(struct o_102107d0_0 *param_1, uintptr_t *param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100213e0_2 *t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (param_2 != 0)
    {
        eax = (uintptr_t)param_2;
    }
    else
    {
        eax = g_10664518;
    }
    param_1->f_54 = ((uintptr_t *)eax);
    t1 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)param_1, 0xau, (uintptr_t)((uintptr_t *)eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    param_1->f_16 = (uint16_t)4u;
    param_1->f_30 = (uintptr_t)(&g_10385b7c);
    param_1->f_26 = (uint16_t)0x12u;
    *out_eax = (uint32_t)eax;
    t4 = ((struct o_100213e0_2 *)CTkInspect_fn_100eb490(0u, 0u, out_edx));
    eax = (uintptr_t)t4;
    if (((struct o_100213e0_2 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = ((struct o_100213e0_2 *)eax)->f_4;
    }
    t5 = param_1->f_54;
    param_1->f_50 = eax;
    *out_eax = eax;
    *out_edx = *t5;
    t6 = *t5;
    t7 = XI_CALL_AT(-4, (uintptr_t)((struct o_101ecd10_v135 *)t6)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385bb4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    return;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndShop_Open((struct o_102107d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
