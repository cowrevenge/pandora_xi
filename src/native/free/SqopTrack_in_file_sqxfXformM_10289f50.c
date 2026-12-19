/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqopTrack_in_file_sqxfXformM_10289f50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqxfXformM_Init_10289f70.h"

void SqopTrack_in_file_sqxfXformM(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 92u, 272340776u, 28u, (*out_eax), (*out_ecx), 0u, (*out_edx), 0u, &pnx_callee_eax), 0u);
      (SqxfXformM_Init(XI_CAST(unsigned char *, (*out_ecx)), uVar1, uVar1), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
