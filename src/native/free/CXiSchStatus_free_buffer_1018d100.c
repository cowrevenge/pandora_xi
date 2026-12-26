/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "YmFreeMem_prefixed_10028700.h"

void CXiSchStatus_free_buffer(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336868u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) != 0) {
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, param_1), in_eax, (pnx_esp - 0x8u), in_eax), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
