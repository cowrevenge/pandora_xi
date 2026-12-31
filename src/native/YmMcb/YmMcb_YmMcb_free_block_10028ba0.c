/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_YmMcb_free_block_10028ba0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

void YmMcb_YmMcb_free_block(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_edx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (-24));
      if (((param_2 <= iVar1 + param_1 * -0x20) && (param_2 = param_1 + param_2, iVar1 != param_2)) &&
         (0x1f < (uint32_t)(iVar1 - param_2))) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (-28))));
        xi_st32(XI_PTR(unsigned char *, param_2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (-24))));
        xi_st32(XI_PTR(unsigned char *, param_2) + (12), (uint32_t)(param_1 + -0x20));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (-24), (uint32_t)(param_2));
        (Mem_FreeBlockMergeNeighbours(param_2 + 0x20, (pnx_sp0_src - 0xcu), param_2 + 0x20, out_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
