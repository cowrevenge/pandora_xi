/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b56d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"

void FsTextInput_FsTextInput_getCandidateList(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    int iVar3;
    cVar1 = (FsTextInput_get_wordCompletionOn(XI_CAST(uint32_t *, param_1), 0u, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101b47b0u)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)), (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)) * 0x1c3);
      iVar3 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456))))) {
        iVar2 = param_1 + 0x8c88;
        do {
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101b4910u)(iVar2, param_1 + 0x7e30);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x18;
        } while (((int32_t)(iVar3) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (60456)))));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
