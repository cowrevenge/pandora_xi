/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_BASE_Init_100d9950.h"

void NT_SYS_BASE_Init(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint8_t *)((char *)(param_1) + 0u)) != '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      XI_GLOBAL(uint32_t, 0x103601bcu) = (uint32_t)(0x1048fe10u);
;
      *(uint8_t *)((char *)(param_1) + 0u) = (uint8_t)('\x01');
;
      cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10102340u)();
      if (cVar1 == '\x01') {
        *(uint8_t *)((char *)(param_1) + 2u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 2u)) + '\x01');
;
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
