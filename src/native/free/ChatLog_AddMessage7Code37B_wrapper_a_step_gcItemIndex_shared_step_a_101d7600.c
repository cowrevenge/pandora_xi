/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"

void ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(XI_CAST(unsigned char *, in_eax), in_ecx);
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(0xffffffff));
      }
      return;
/* COW_LIFTED END */
}
