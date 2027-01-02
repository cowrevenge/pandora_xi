/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c240 */
#define XI_TYPED
#include "CIwOkMenu_Open_1023c240.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "XiString_Assign_cstr_1018d430.h"

void CIwOkMenu_Open(struct o_1023c240_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_25c = 0u;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_37c);
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_37c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&param_1->p_24c);
        t2 = ((XI_AT(-12) XiString_Assign_cstr(t1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t2;
    param_1->f_14 = param_2;
    param_1->f_18 = param_3;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10350334), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenu_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CIwOkMenu_Open((struct o_1023c240_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
