/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f48 */
#define XI_TYPED
#include "CDeferredCommand_dtor_eh_unwind_1_10327f48.h"
#include "CDispParams_dtor_10268c10.h"

uintptr_t CDeferredCommand_dtor_eh_unwind_1(uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_n22926 **in_ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return ((XI_AT(0) CDispParams_dtor(0u, (struct o_1010ff10_v120 *)(&in_ebp[-4]->a_34[0]), reg_ebx, reg_edi, in_edx, reg_esi, reg_ebx, reg_edi, (struct o_1010ff10_v120 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_dtor_eh_unwind_1(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CDeferredCommand_dtor_eh_unwind_1((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (struct o_n22926 **)(uintptr_t)(a7))))
