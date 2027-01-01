/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268df0 */
#define XI_TYPED
#include "CDeferredCommand_deleting_dtor_10268df0.h"
#include "CDeferredCommand_dtor_10268e10.h"
#include "operator_delete_10311bf0.h"

void CDeferredCommand_deleting_dtor(struct o_10268df0_0 *param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) CDeferredCommand_dtor(0u, (struct o_10268e10_1 *)param_1, reg_ebx, reg_edi, in_edx, (*out_esi), (struct o_10010020_4 *)in_fs_base, (struct o_10268e10_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CDeferredCommand_deleting_dtor((struct o_10268df0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
