/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102671a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CUnknown_deleting_dtor_102671a0.h"
#include "CUnknown_dtor_102671d0.h"
#include "operator_delete_10311bf0.h"

void CUnknown_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CUnknown_dtor(0u, XI_CAST(unsigned char *, 0u), param_1, in_esi, in_fs_base, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      if ((param_2 & 1) != 0) {
        operator_delete((in_esi - 8u), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      *out_eax = (uint32_t)(param_1 + -8); return;
/* COW_LIFTED END */
}
