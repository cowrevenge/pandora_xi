/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_remove_furniture_by_item_101d4be0.h"
#include "YkMyroom_fn_101d4c20_101d4c20.h"

void YkMyroom_YkMyroom_remove_furniture_by_item(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    int iVar2;
    if (param_2 != 0) {
        sVar1 = (YkMyroom_fn_101d4c20(XI_CAST(uint32_t *, in_eax), &pnx_callee_eax), 0u);
        if (-1 < sVar1) {
          iVar2 = (int)((int)sVar1 + ((int)sVar1 >> 0x1f & 0x1fU)) >> 5;
          xi_st32(XI_PTR(unsigned char *, param_1 + 0x44 + iVar2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 0x44 + iVar2 * 4)) & ~(1 << ((uint8_t)sVar1 & 0x1f))));
        }
      }
      return;
/* COW_LIFTED END */
}
