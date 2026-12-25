/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019c4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DialogAutoOfflineCB_1019c4e0.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "EnableXiErr_100182a0.h"

void DialogAutoOfflineCB(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (Camera_ClearByte0A(), 0u);
    pnx_tail_100182a0_1019c4e0();
    return;
      return;
/* COW_LIFTED END */
}
