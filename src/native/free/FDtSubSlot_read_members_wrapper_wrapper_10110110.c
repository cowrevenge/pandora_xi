/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110110 */
#define XI_TYPED
#include "FDtSubSlot_read_members_wrapper_wrapper_10110110.h"
#include "FDtSubSlot_read_members_wrapper_10110140.h"
#include "FDtSubSlot_read_members_wrapper_wrapper_inner_step_10112570.h"

void FDtSubSlot_read_members_wrapper_wrapper(struct o_101100b0_0 *param_1, struct x_FsWordEntry *param_2, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    FDtSubSlot_read_members_wrapper_wrapper_inner_step((struct o_10112550_0 *)param_1, (struct o_1000be50_v51 *)param_2);
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (uintptr_t)c_10332ea0;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        (FDtSubSlot_read_members_wrapper((struct o_10110140_0 *)param_1, (struct o_10110140_1 *)param_2, (struct o_10065f00_1 *)reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_read_members_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) FDtSubSlot_read_members_wrapper_wrapper((struct o_101100b0_0 *)(uintptr_t)(a0), (struct x_FsWordEntry *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
