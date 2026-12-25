/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiRemoveGmNotice_10115280.h"
#include "FDtXi_clear_work_area_101133a0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

void FDtXiRemoveGmNotice(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = (FDtXi_clear_work_area(), 0u);
      iVar1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 213u, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 213u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(0));
        *out_eax = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)(iVar1), 0xcu, 0u);
      }
      return;
/* COW_LIFTED END */
}
