/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"

void YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10662db8u)) == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      uVar1 = pnx_gcall(0x101ba350u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_1));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
