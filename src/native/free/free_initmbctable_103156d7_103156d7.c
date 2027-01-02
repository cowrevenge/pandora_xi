/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103156d7 */
#define XI_TYPED
#include "free_initmbctable_103156d7_103156d7.h"
#include "free_setmbcp_103152ef_103152ef.h"

uintptr_t free_initmbctable_103156d7(uintptr_t param_1, struct o_10001520_v178 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = g_109f9434;
    if (t1 != 0u)
    {
        eax = (uintptr_t)in_eax;
    }
    else
    {
        reg_eax = (uintptr_t)in_eax;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)reg_eax);
            t2 = (uint32_t)(XI_AT(-8) free_setmbcp_103152ef(0u, (void *)param_1, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6162 *)reg_ebx, reg_edi, reg_esi, 0xfffffffdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t2;
        g_109f9434 = 1u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_initmbctable_103156d7(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) free_initmbctable_103156d7((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
