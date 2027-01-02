/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aac0 */
#define XI_TYPED
#include "CTkMenuCtrlData_endSizWindow_1011aac0.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

uintptr_t CTkMenuCtrlData_endSizWindow(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-8) KO_MapLocation_fn_10009dc0(0u, (struct o_10009dc0_1 *)g_1045666c, (struct o_10001520_v178 *)(((struct o_104e1b70 *)&g_104e1958.a_0[0].p_218)), 0u, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_endSizWindow(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuCtrlData_endSizWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
