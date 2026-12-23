/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "md5_final_copy_digest_100d7560.h"

void md5_final_copy_digest(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    pnx_gcall_at(pnx_esp, 0x100d7510u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_2));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)));
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
        param_2 = param_2 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
