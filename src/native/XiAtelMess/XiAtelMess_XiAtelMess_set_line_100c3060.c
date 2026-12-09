/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_set_line_100c3060.h"

void XiAtelMess_XiAtelMess_set_line(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(param_3));
      xi_st16(XI_PTR(unsigned char *, param_1) + (68), (uint16_t)((*(uint16_t *)((char *)(param_4) + 0u))));
      xi_st8(XI_PTR(unsigned char *, param_1) + (70), (uint8_t)((*(uint8_t *)((char *)(param_4) + 2u))));
      xi_st8(XI_PTR(unsigned char *, param_1) + (71), (uint8_t)(param_5));
      xi_st16(XI_PTR(unsigned char *, param_1) + (72), (uint16_t)(param_7));
      xi_st16(XI_PTR(unsigned char *, param_1) + (74), (uint16_t)(param_8));
      xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(param_9));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (88), (uint16_t)(0));
      iVar1 = 0x10;
      puVar2 = param_1;
      if (param_2 == (uint32_t)0x0) {
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
        }
        *out_eax = (uint32_t)(param_1); return;
      }
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
