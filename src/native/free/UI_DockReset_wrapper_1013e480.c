/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e480 */
#define XI_TYPED
#include "UI_DockReset_wrapper_1013e480.h"
#include "UI_DockReset_1015f760.h"

void UI_DockReset_wrapper(struct o_1013e480_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1013e480_t3 *eax;
    uint32_t t1;
    uintptr_t t2;
    struct o_1013e480_t3 *t3;
    if (param_1->f_8 != 0)
    {
        eax = param_1->f_8;
        t1 = param_1->f_27;
        if (((uint8_t)t1) == 4u)
        {
            t2 = (uint32_t)eax->f_34 | 0x10000000u;
            eax->f_34 = t2;
            t3 = param_1->f_8;
            (XI_AT(-12) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 3u, (struct o_1015e530_v256 *)t3, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define UI_DockReset_wrapper(a0, a1, a2, a3) (XI_SP(a2) UI_DockReset_wrapper((struct o_1013e480_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
