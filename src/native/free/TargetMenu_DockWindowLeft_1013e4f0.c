/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e4f0 */
#define XI_TYPED
#include "TargetMenu_DockWindowLeft_1013e4f0.h"
#include "UI_DockReset_1015f760.h"

uintptr_t TargetMenu_DockWindowLeft(struct o_1013e4f0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1->f_8 == 0)
    {
        eax = param_1->f_8;
    }
    else
    {
        eax = param_1->f_8;
        if (param_1->f_27 == 0u)
        {
            t1 = ((uint32_t)((struct o_100b9d30_t3 *)eax)->f_34 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_100b9d30_t3 *)eax)->f_34 >> 8u) | 0x10u))) << 8u);
            ((struct o_100b9d30_t3 *)eax)->f_34 = t1;
            t2 = param_1->f_8;
            reg_eax = t2;
            t3 = (XI_AT(-12) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 0u, (struct o_1015e530_v256 *)t2, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
            eax = t3;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_DockWindowLeft(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenu_DockWindowLeft((struct o_1013e4f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
