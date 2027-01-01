/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fa90 */
#define XI_TYPED
#include "MenuPanels_DrawLabelledRow_1021fa90.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelledRow(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, struct x_menu_conf1 *param_8, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) draw_string(param_1, param_2, param_3, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ecx = (uint32_t)param_1 + 0x1au;
    (XI_AT(-44) CTkTarget_fn_101cb090((uint32_t)param_1 + 0x1au, (uint32_t)param_2 + 7u, param_5, param_6, (*out_eax), out_ecx, out_edx));
    t1 = (uint32_t)(*out_ecx);
    ecx = t1;
    *out_eax = (uint32_t)param_1 + 0x14u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((XI_AT(-60) draw_string((uint32_t)param_1 + 0x14u, param_2, (uintptr_t)(&g_10385f14), param_4, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t2;
    (XI_AT(-92) YkCommon_DrawSmoothedExItem1B((uint32_t)param_1 + 0x24u, (uint32_t)param_2 + 0x11u, param_7, param_8, 0x3f333333u, 0x3f800000u, 0x3f800000u, 0x3f800000u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawLabelledRow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) MenuPanels_DrawLabelledRow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
