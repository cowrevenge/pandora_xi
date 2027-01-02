/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102201a0 */
#define XI_TYPED
#include "MenuPanels_DrawLabelBar_102201a0.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelBar(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct o_1021fe10_v389 *param_5, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) YmMenuShape_Draw(0u, param_3, 0u, param_1, param_2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_edi = param_1;
    *out_edx = (uint32_t)param_1 + 0x18u;
    {
        l_10.f_0 = param_4;
        (XI_AT(-28) YkCommon_DrawFractionItem1A((void *)(param_2 + 8u), 0u, (uint32_t)param_1 + 0x18u, param_2 + 8u, out_ecx));
    }
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) draw_string((uint32_t)param_1 + 0x10u, param_2, (uintptr_t)param_5, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawLabelBar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) MenuPanels_DrawLabelBar((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1021fe10_v389 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
