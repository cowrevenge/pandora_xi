/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10101a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_synthesis_rate_10101a00.h"

void item_parse_synthesis_rate(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    switch((*(uint32_t *)((char *)(param_1) + 8u)) & 0xf) {
      case 1:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(0x1e - (*(uint16_t *)((char *)(param_1) + 6u)) / 100)); return;
      case 2:
    uVar2 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 6u)) / 300);
        if (0xf < uVar2) {
          *out_eax = (uint32_t)(0xf); return;
        }
        break;
      case 3:
    iVar1 = (uint32_t)(uintptr_t)(((*(uint32_t *)((char *)(param_1) + 8u)) >> 4 & 0xffff) - 0x80);
        if (-1 < iVar1) {
          *out_eax = (uint32_t)(0); return;
        }
        iVar1 = (int)((uint64_t)((int64_t)iVar1 * 0x55555555) >> 0x20) - iVar1;
        uVar2 = (iVar1 >> 1) - (iVar1 >> 0x1f);
        if (0x1e < (int)uVar2) {
          *out_eax = (uint32_t)(0x1e); return;
        }
        break;
      case 4:
        *out_eax = (uint32_t)(0); return;
      default:
        uVar2 = 100;
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
