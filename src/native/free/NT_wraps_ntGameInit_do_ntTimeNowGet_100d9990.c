/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"

void NT_wraps_ntGameInit_do_ntTimeNowGet(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint8_t *)((char *)(param_1) + 0u)) == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = ((uint32_t (*)(void))(uintptr_t)0x10103440u)();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 == '\x01') & 0xffu)); return;
/* COW_LIFTED END */
}
