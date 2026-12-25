/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsSleeper_alarm_101b9610.h"

void FsFileThreadSync_fileAwake(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = FsSleeper_alarm(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)((uint32_t)(-1 < iVar1) * 2 + -1); return;
/* COW_LIFTED END */
}
