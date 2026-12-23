/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101252c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

void CTkMouse_OnLButtonUp(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, (*out_ecx)), &pnx_callee_ecx);
      if (cVar1 == '\0') {
        *(uint8_t *)((char *)(param_1) + 77u) = (uint8_t)(1);
;
        return;
      }
      *(uint8_t *)((char *)(param_1) + 77u) = (uint8_t)(2);
;
      return;
/* COW_LIFTED END */
}
