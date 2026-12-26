/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step_10212160.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
*out_edx = param_2;
*out_eax = in_ecx;
*out_ebx = in_ecx;
*out_eax = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    uVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) - 1;
      puVar3 = (uint32_t)(param_2 + 0x118);
      puVar4 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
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
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + -1 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))));
      return;
/* COW_LIFTED END */
}
