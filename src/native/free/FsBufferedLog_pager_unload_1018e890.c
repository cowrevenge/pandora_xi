/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_pager_unload_1018e890.h"
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "operator_delete_10311bf0.h"

void FsBufferedLog_pager_unload(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 4 + param_2 * 4));
      if (iVar1 != 0) {
        *out_eax = (FsBufferedLog_write_page_to_file(0u, XI_CAST(unsigned char *, 0u), in_esi, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = operator_delete(in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, param_1 + 4 + param_2 * 4), (uint32_t)(0));
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
