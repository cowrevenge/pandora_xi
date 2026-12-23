/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012eba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

void menu_keytops3_fn_1012eba0(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = 0;
      switch((*(uint16_t *)((char *)(param_1) + 436u))) {
      case 6:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        uVar1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 14u, 52u);
        *(uint32_t *)((char *)(param_1) + 488u) = (uint32_t)(uVar1);
;
        return;
      case 0xf:
      case 0x10:
        uVar1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, 0u, (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 14u, 53u);
      }
      *(uint32_t *)((char *)(param_1) + 488u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
