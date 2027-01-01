/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fb80 */
#define XI_TYPED
#include "GetCameraDirection_1021fb80.h"
#include "YkCommon_DrawEasedPercentItem1A_101cb550.h"
#include "draw_string_101c9780.h"

void GetCameraDirection(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, struct x_menu_conf1 *param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = (uint32_t)param_1 + 0x10u;
    *out_edx = (uint32_t)param_2 + 7u;
    t1 = (XI_AT(-28) YkCommon_DrawEasedPercentItem1A((uint32_t)param_1 + 0x10u, (uint32_t)param_2 + 7u, param_5, param_6, (uint32_t)(*out_eax), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_ecx = param_3;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-44) draw_string(param_1, param_2, param_3, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-60) draw_string((uint32_t)param_1 + 0x50u, param_2, param_4, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetCameraDirection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) GetCameraDirection((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
