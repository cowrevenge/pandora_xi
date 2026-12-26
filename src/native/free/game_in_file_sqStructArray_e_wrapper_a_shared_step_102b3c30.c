/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30.h"

void game_in_file_sqStructArray_e_wrapper_a_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edi)
{
*out_eax = param_1;
*out_edi = in_ecx;
*out_eax = in_ecx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (32));
      puVar3 = (uint32_t)(uVar2 * param_2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)));
      for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
        param_3 = param_3 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_3) + (0))));
        param_3 = (uint32_t)((int)param_3 + 1);
        puVar3 = (uint32_t)((int)puVar3 + 1);
      }
      return;
/* COW_LIFTED END */
}
