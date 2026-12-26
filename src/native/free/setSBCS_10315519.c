/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315519.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "setSBCS_10315519.h"

void setSBCS(uint32_t *out_eax)
{
*out_eax = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = 0x109f9560u;
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(0));
      XI_GLOBAL(uint32_t, 0x109f9440u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109f945cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109f9664u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109f9450u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109f9454u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x109f9458u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
