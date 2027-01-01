/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec270 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_menu_bluehelp_101ec270.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void BlueMagicSetListMenuSubA_menu_bluehelp(struct o_101ec270_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t eax;
    uintptr_t edx;
    struct o_101424e0_v57 *esi;
    uint32_t t1;
    uintptr_t t2;
    param_1->f_14 = param_2;
    param_1->f_18 = param_3;
    param_1->f_24_2 = (uint16_t)0u;
    param_1->f_40 = (uint8_t)0u;
    param_1->f_44 = (uint8_t)1u;
    param_1->f_48 = param_4;
    param_1->f_4c = param_5;
    *out_edx = param_4;
    t1 = (uint32_t)YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10382054), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (param_1->f_8 != 0)
    {
        esi = param_1->f_8;
        esi->f_38 = (uint16_t)0u;
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_menu_bluehelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) BlueMagicSetListMenuSubA_menu_bluehelp((struct o_101ec270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
