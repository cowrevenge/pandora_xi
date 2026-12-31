/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_10110570_10110570.h"
#include "GNHeap_free_filled_10108600.h"
#include "FDtSelectionNode_dtor_10110440.h"

void FDtSelectionNode_fn_10110570(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (FDtSelectionNode_dtor(0u, XI_CAST(unsigned char *, param_1), (uint32_t)((*out_eax)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      if ((param_2 & 1) != 0) {
        *out_eax = GNHeap_free_filled(0u, in_esi, 0u, in_ebx, in_edi, (*out_edx), (*out_esi), in_ebx, in_edi, (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
