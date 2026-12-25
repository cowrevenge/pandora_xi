/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b56d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "FsTextInput_getCandidateList_step_convertPhrase_101b4910.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

void FsTextInput_FsTextInput_getCandidateList(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    int iVar3;
    cVar1 = (FsTextInput_get_wordCompletionOn(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (FsTextInput_alloc_candidate_list(0u, XI_CAST(unsigned char *, 0u), param_2, (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)) * 0x1c3, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      iVar3 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456))))) {
        iVar2 = param_1 + 0x8c88;
        do {
          *out_eax = FsTextInput_getCandidateList_step_convertPhrase(XI_CAST(unsigned char *, param_2), iVar2, param_1 + 0x7e30, 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x18;
        } while (((int32_t)(iVar3) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)))));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
