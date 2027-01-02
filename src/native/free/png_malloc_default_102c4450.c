/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4450 */
#define XI_TYPED
#include "png_malloc_default_102c4450.h"
#include "fn_10312fd6_10312fd6.h"
#include "png_error_102bc97e.h"

uint32_t png_malloc_default(struct o_101336d0_v46 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) fn_10312fd6(arg2, out_ecx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
    }
    else
    {
        edx = t2;
        esi = t1;
        if ((arg1->f_6e & 0x10u) == 0u)
        {
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-16) png_error(0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_102bc97e_7 *)reg_ebx, reg_edi, (struct o_102bc97e_9 *)reg_esi, (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8674), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t3 = (uint32_t)(*out_edx);
            edx = t3;
        }
    }
    *out_edx = edx;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_malloc_default(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) png_malloc_default((struct o_101336d0_v46 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
