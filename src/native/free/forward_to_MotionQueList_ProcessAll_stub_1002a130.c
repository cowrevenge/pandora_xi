/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_MotionQueList_ProcessAll_stub_1002a130.h"
#include "MotionQueList_ProcessAll_1001a3e0.h"

void forward_to_MotionQueList_ProcessAll_stub(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MotionQueList_ProcessAll(XI_CAST(unsigned char *, in_ecx), in_edx, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    return;
      return;
/* COW_LIFTED END */
}
