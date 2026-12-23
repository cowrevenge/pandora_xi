/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_c_102a5110.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"

void game_in_file_sqStructArray_e_wrapper_c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t puVar3;
    game_in_file_sqStructArray_e(param_1 + 0x40, param_2, 0u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu));
      puVar3 = xi_ld32(XI_PTR(unsigned char *, param_1) + (100));
      for (uVar1 = (uint32_t)(param_2 * 0x30) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
        param_3 = param_3 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_3) + (0))));
        param_3 = (uint32_t)((int)param_3 + 1);
        puVar3 = (uint32_t)((int)puVar3 + 1);
      }
      return;
/* COW_LIFTED END */
}
