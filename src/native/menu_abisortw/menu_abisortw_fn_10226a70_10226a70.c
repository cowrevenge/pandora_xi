/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226a70 */
#define XI_TYPED
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"

uintptr_t menu_abisortw_fn_10226a70(uintptr_t self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
        goto L_10226acb;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edx = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10226a95;
    }
    eax = eax - 1u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_10226ad8;
    }
    t1 = arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t1;
    *out_edx = edx;
    return ((XI_AT(0) KaListBox_OnKeyDown(self, arg_0x4, arg_0x8, edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
L_10226a95:;
    ((struct o_10226a70_0 *)self)->f_64 = 0u;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaHelpMes_ClearHelpMes(g_105781f8 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = g_10667144;
    arg_0x8 = 0u;
    t3 = ((struct o_10222ad0_v25 *)t2)->f_8;
    arg_0x4 = t3;
    *out_edx = t2;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t2, out_edx);
L_10226acb:;
    t4 = ((struct o_10226a70_0 *)self)->f_30;
    ((struct o_10226a70_0 *)self)->f_64 = 2u;
    ((struct o_10226a70_0 *)self)->f_68 = t4;
L_10226ad8:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226a70(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_abisortw_fn_10226a70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
