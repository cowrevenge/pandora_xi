/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103156d7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_initmbctable_103156d7_103156d7.h"
#include "free_setmbcp_103152ef_103152ef.h"

void free_initmbctable_103156d7(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x109f9434u)) == 0) {
        free_setmbcp_103152ef(0u, XI_CAST(unsigned char *, 0u), param_1, 0xfffffffd, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0xfffffffd, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        XI_GLOBAL(uint32_t, 0x109f9434u) = (uint32_t)(1);
;
      }
      return;
/* COW_LIFTED END */
}
