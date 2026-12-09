/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031876e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "signal_find_exception_action_1031876e.h"

void signal_find_exception_action(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t uVar3;
    uint32_t uVar2;
    uVar2 = param_2;
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (4)) != param_1) {
        uVar3 = param_2;
        do {
          uVar2 = uVar3 + 0xc;
          if (param_2 + (XI_GLOBAL(uint32_t, 0x103d2e8cu)) * 0xc <= uVar2) break;
          piVar1 = (uint32_t)(uVar3 + 0x10);
          uVar3 = uVar2;
        } while (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != param_1);
      }
      if ((param_2 + (XI_GLOBAL(uint32_t, 0x103d2e8cu)) * 0xc <= uVar2) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar2) + (4)) != param_1)) {
        uVar2 = 0;
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
