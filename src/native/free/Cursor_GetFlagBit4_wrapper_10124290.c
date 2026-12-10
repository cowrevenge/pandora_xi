/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_GetFlagBit4_wrapper_10124290.h"
#include "Cursor_GetFlagBit4_10124110.h"

void Cursor_GetFlagBit4_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    switch(param_1) {
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
        cVar1 = (Cursor_GetFlagBit4(in_ecx, 69u, &pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(cVar1 == '\0'); return;
      default:
        *out_eax = (uint32_t)(0); return;
      case 200:
      case 0xcb:
      case 0xcd:
      case 0xd0:
        *out_eax = (uint32_t)(1); return;
      }
/* COW_LIFTED END */
}
