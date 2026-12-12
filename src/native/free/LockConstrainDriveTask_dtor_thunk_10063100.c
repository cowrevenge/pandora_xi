/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTask_dtor_thunk_10063100.h"
#include "LockConstrainDriveTask_dtor_1005f660.h"

void LockConstrainDriveTask_dtor_thunk(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    LockConstrainDriveTask_dtor(XI_CAST(unsigned char *, in_ecx), in_edx, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return;
      return;
/* COW_LIFTED END */
}
