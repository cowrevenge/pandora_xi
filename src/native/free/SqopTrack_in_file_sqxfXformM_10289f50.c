/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqopTrack_in_file_sqxfXformM_10289f50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqxfXformM_Init_10289f70.h"

void SqopTrack_in_file_sqxfXformM(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 92u, 272340776u, 28u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (SqxfXformM_Init(XI_CAST(unsigned char *, (*out_ecx)), uVar1, (pnx_esp - 0x8u), uVar1), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
