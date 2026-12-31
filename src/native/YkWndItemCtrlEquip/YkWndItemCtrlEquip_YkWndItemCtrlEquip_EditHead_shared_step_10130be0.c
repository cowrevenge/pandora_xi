/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(uint32_t *param_1, uint32_t *out_ecx)
{
*out_ecx = (uint32_t)(0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *(uint8_t *)((char *)(param_1) + 7u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 7u)) & 0xfc);
;
      iVar1 = (XI_GLOBAL(uint32_t, 0x10663740u));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (140), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, iVar1) + (137), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
