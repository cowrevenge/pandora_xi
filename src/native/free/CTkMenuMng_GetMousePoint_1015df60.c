/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015df60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_GetMousePoint_1015df60.h"

void CTkMenuMng_GetMousePoint(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
      if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (4)));
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)));
;
      }
      return;
/* COW_LIFTED END */
}
