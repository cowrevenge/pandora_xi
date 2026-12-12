/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwErrorConst_1023e4a0.h"
#include "IwSetErrorStringMain_wrapper_1023be20.h"

void IwErrorConst(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (IwSetErrorStringMain_wrapper(in_eax, 0u, 0u, 0u), 0u);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1023e0c0u)((XI_GLOBAL(uint32_t, 0x10668ff4u)));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
