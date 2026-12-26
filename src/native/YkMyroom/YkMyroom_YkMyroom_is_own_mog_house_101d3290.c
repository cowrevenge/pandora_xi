/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_is_own_mog_house_101d3290.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"

void YkMyroom_YkMyroom_is_own_mog_house(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    YkMyroom_fn_100f0c50(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    cVar1 = (char)pnx_callee_eax;
      if (((cVar1 == '\0') || ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0)) ||
         ((xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265648)) & 0x1000) != 0x1000)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
