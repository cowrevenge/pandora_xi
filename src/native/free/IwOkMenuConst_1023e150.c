/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e150 */
#define XI_TYPED
#include "IwOkMenuConst_1023e150.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t IwOkMenuConst(uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_10014ad0_v42 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_380)))->f_14;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
    ((struct o_10014ad0_v42 *)t2)->f_258 = (uint8_t)1u;
    if (t1 != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        esi = t2;
        ((struct o_10014ad0_v42 *)esi)->f_25c = 0u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            reg_ecx = esi + 0x24cu;
            ((XI_AT(-12) XiString_Assign_cstr(0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        ((struct o_10014ad0_v42 *)esi)->f_14 = 0u;
        edx = t3;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (*((uintptr_t *)&g_10668c78.a_0[0].p_380)) + 0x24cu;
        ((XI_AT(-12) XiString_Assign_cstr(arg1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10350334), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwOkMenuConst(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) IwOkMenuConst((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
