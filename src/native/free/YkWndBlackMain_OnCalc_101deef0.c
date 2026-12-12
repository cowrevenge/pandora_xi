/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_OnCalc_101deef0.h"
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"

void YkWndBlackMain_OnCalc(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (YkWndBlackMain_fn_100e0a20(&pnx_callee_eax), 0u);
      if (iVar1 != 0) {
        ((uint32_t (*)(void))(uintptr_t)0x101decc0u)();
      }
      return;
/* COW_LIFTED END */
}
