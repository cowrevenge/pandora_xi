/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_getSelectShapeRow_10191960.h"

void FsCSKLogic_getSelectShapeRow(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch((*(uint32_t *)((char *)(param_1) + 4u))) {
      case 0xe:
        break;
      case 0xf:
        if ((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)) == 0) {
          *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10378a90u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
        }
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10378c70u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      case 0x10:
        if ((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)) == 0) {
          *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10378e50u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
        }
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10379030u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      default:
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      case 0x20:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10379450u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      case 0x21:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10379660u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      case 0x22:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x10379240u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      }
      if ((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)) == 0) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x103786d0u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x103788b0u + (int32_t)(*(uint32_t *)((char *)(param_1) + 20u)) * 0x28)); return;
/* COW_LIFTED END */
}
