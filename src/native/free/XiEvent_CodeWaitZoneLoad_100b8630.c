/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeWaitZoneLoad_100b8630.h"
#include "XiZone_IsReadingExtData_1018ba60.h"

void XiEvent_CodeWaitZoneLoad(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (XiZone_IsReadingExtData(in_eax, out_edx), 0u);
      if (cVar1 == '\0') {
        *(uint16_t *)((char *)(param_1) + 598u) = (uint16_t)(uintptr_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 598u)) + 1);
;
        return;
      }
      *(uint8_t *)((char *)(param_1) + 602u) = (uint8_t)(1);
;
      return;
/* COW_LIFTED END */
}
