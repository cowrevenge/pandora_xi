/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b56d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_101b4910.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

void FsTextInput_FsTextInput_getCandidateList(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    { pnx_callee_eax = in_eax; t1 = (FsTextInput_get_wordCompletionOn(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), pnx_callee_eax); }
    eax = t1;
    if ((uint8_t)eax == 0u) goto L_101b5739;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xec28u)) * 0x1c3u;
    t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xec28u));
    (FsTextInput_alloc_candidate_list(0u, XI_CAST(unsigned char *, param_2), t3, t2, 0u, t3, reg_ebp, reg_ebx, reg_edi, t2, (*out_esi), reg_ebp, reg_ebx, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    edx = t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xec28u)) > 0)
    {
        ebx = param_1 + 0x8c88u;
        edi = 0u;
L_101b5710: ;
        *out_edx = edx;
        FsTextInput_getCandidateList_step_convertPhrase(XI_CAST(unsigned char *, param_2), ebx, param_1 + 0x7e30u, 0u, param_1 + 0x7e30u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        edx = t5;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0xec28u)))
        {
            ebx = ebx + 0x18u;
            edi = edi + 1u;
            goto L_101b5710;
        }
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = 1u; return; }
L_101b5739: ;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = 0xffffffffu; return; }
}
