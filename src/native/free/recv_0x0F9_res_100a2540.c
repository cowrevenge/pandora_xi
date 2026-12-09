/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0F9_res_100a2540.h"

void recv_0x0F9_res(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((*(uint16_t *)((char *)(param_3) + 10u)) == 1) {
        XI_GLOBAL(uint32_t, 0x10485ff8u) = (uint32_t)(2);
;
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
    iVar1 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_3) + 10u)) - 2);
      if (iVar1 == 0) {
        XI_GLOBAL(uint32_t, 0x10485ff8u) = (uint32_t)(3);
;
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      XI_GLOBAL(uint32_t, 0x10485ff8u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)(((uint32_t)iVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
/* COW_LIFTED END */
}
