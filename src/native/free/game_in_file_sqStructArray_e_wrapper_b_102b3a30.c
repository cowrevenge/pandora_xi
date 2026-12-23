/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_b_102b3a30.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"

void game_in_file_sqStructArray_e_wrapper_b(uint32_t *param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    game_in_file_sqStructArray_e(in_edi, in_eax, 0u, 0u, 0u, in_edi, (*out_edx), 0u, (pnx_esp - 0xcu));
    uVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_2) + 32u)) * (int32_t)(*(uint32_t *)((char *)(param_2) + 20u)));
    puVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 36u)));
    puVar4 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 36u)));
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))));
        puVar3 = puVar3 + 4u * (uint32_t)(1);
        puVar4 = puVar4 + 4u * (uint32_t)(1);
      }
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar4) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar3) + (0))));
        puVar3 = (uint32_t)((int)puVar3 + 1);
        puVar4 = (uint32_t)((int)puVar4 + 1);
      }
      return;
/* COW_LIFTED END */
}
