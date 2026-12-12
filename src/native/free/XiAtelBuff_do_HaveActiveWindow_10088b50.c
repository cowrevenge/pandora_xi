/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

void XiAtelBuff_do_HaveActiveWindow(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, in_ecx), &pnx_callee_ecx);
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3e, 0xe, 1, 0xffffffff);
      if (((cVar1 == '\0') && (cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3f, 0x8b, 5, 0xffffffff), cVar1 == '\0')) &&
         (cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3f, 0x8c, 5, 0xffffffff), cVar1 == '\0')) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
