/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadSync_threadSemaWait_101a0a00.h"
#include "Event_Wait_101b9550.h"

void FsFileThreadSync_threadSemaWait(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Event_Wait(XI_CAST(unsigned char *, in_ecx), 0xffffffff, &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)((uint32_t)(-1 < iVar1) * 2 + -1); return;
/* COW_LIFTED END */
}
