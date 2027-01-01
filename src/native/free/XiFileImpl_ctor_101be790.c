/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_ctor_101be790.h"

void XiFileImpl_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337c84u));
      if (param_2 != 0) {
        if (param_2 == 1) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(1));
          goto L_101be7bd;
        }
        if (param_2 == 2) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(2));
          goto L_101be7bd;
        }
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
    L_101be7bd:
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(3));
      puVar1 = param_1 + 4u * (uint32_t)(0x12);
      iVar2 = 0xe;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-60), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (60), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (188), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (192), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (196), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (204), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (200), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (496), (uint32_t)(0));
      puVar1 = param_1 + 4u * (uint32_t)(0x7d);
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = param_1 + 4u * (uint32_t)(0xbd);
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = param_1 + 4u * (uint32_t)(0xfd);
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      puVar1 = param_1 + 4u * (uint32_t)(0x13d);
      for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
