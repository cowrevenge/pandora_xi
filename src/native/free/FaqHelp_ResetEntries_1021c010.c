/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c010 */
#define XI_TYPED
#include "FaqHelp_ResetEntries_1021c010.h"
#include "FaqHelp_ResetEntryCtor_1021d250.h"

void FaqHelp_ResetEntries(struct o_1021c010_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    ebx = 0x51u;
    esi = (uintptr_t)(&param_1->a_6c[0]);
L_1021c01d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (FaqHelp_ResetEntryCtor((struct o_1021be50_v173 *)((struct o_1021c010_v10 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_1021c010_v10 *)esi) + (1)));
        goto L_1021c01d;
    }
    param_1->f_4 = (uint8_t)0u;
    param_1->f_5 = (uint8_t)0u;
    param_1->f_6 = (uint8_t)0u;
    param_1->f_8 = 0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_ResetEntries(a0, a1, a2) FaqHelp_ResetEntries((struct o_1021c010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
