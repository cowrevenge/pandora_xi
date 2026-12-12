/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_reset_keyboard_group_10196210.h"
#include "config_get_value_10193850.h"

void FsConfig_reset_keyboard_group(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    iVar3 = 0x1fcc;
      do {
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)) + iVar3);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (4)) == 0x43) {
          uVar1 = (config_get_value(171u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
        }
        else {
          uVar1 = xi_ld32(XI_PTR(unsigned char *, iVar2) + (32));
        }
        xi_st32(XI_PTR(unsigned char *, iVar2) + (8), (uint32_t)(uVar1));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (36)) != 0) {
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10193bc0u)(xi_ld32(XI_PTR(unsigned char *, iVar2) + (4)), uVar1);
        }
        iVar3 = iVar3 + 0x2c;
      } while (iVar3 < 0x2051);
      return;
/* COW_LIFTED END */
}
