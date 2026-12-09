/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig__initConfig_10195460.h"

void FsConfig__initConfig(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint32_t *)((char *)(param_1) + 4u)) != 0) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) + param_2 * 0x2c);
        xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (8), (uint32_t)(param_3));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)(param_4));
        if ((param_5 != (uint32_t)0x0) && ((param_4 == 1 || (param_4 == 2)))) {
          xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_5) + (0))));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_5) + (4))));
        }
        xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(param_6));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(param_7));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(param_8));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (40), (uint32_t)(param_9));
      }
      return;
/* COW_LIFTED END */
}
