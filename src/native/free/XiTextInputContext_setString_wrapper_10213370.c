/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10213370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_setString_wrapper_10213370.h"
#include "XiTextInputContext_setString_101c5f30.h"

void XiTextInputContext_setString_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x102133c0u)();
      XiTextInputContext_setString(XI_CAST(unsigned char *, in_ecx), 272448644u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
