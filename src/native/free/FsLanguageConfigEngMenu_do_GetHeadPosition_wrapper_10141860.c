/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper_10141860.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"

void FsLanguageConfigEngMenu_do_GetHeadPosition_wrapper(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((*(uint32_t *)((char *)(param_1) + 8u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = FsLanguageConfigEngMenu_do_GetHeadPosition(XI_CAST(unsigned char *, (*out_ecx)), 5u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
