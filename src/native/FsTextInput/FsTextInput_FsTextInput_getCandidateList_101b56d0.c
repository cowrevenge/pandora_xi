/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b56d0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_101b4910.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

void FsTextInput_FsTextInput_getCandidateList(struct o_101b56d0_0 *param_1, struct o_101b38a0_2 *param_2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)param_1, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5739;
    }
    t2 = (uint32_t)param_1->f_ec28 * 0x1c3u;
    t3 = param_1->f_ec28;
    ((XI_AT(-24) FsTextInput_alloc_candidate_list(0u, (struct o_101b47b0_1 *)param_2, t3, t2, 0u, t3, reg_ebp, reg_ebx, reg_edi, t2, (*out_esi), reg_ebp, reg_ebx, (struct o_101b47b0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t4 = (*out_edx);
    edx = t4;
    if (((int32_t)param_1->f_ec28) > 0)
    {
        ebx = (uintptr_t)(&param_1->a_8c88[0]);
        edi = 0u;
    L_101b5710:;
        *out_edx = edx;
        (XI_AT(-28) FsTextInput_getCandidateList_step_convertPhrase((struct o_101b4910_0 *)param_2, (struct o_101b4910_1 *)((struct o_101b56d0_v36 *)ebx), (struct o_101ac5e0_1 *)(&param_1->a_7e30[0]), 0u, (uintptr_t)(&param_1->a_7e30[0]), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        edx = t5;
        if (((int32_t)(edi + 1u)) < ((int32_t)param_1->f_ec28))
        {
            ebx = (uintptr_t)((((struct o_101b56d0_v36 *)ebx) + (1)));
            edi = edi + 1u;
            goto L_101b5710;
        }
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = 1u;
        return;
    }
L_101b5739:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_getCandidateList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsTextInput_FsTextInput_getCandidateList((struct o_101b56d0_0 *)(uintptr_t)(a0), (struct o_101b38a0_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
