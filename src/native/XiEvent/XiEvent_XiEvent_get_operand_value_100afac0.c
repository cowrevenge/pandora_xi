/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100afac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_XiEvent_get_operand_value(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = (uint32_t)(uintptr_t)((uint32_t)(*(uint16_t *)((char *)(param_1) + 598u)) + (int32_t)(*(uint32_t *)((char *)(param_1) + 32u)));
      puVar2 = (uint32_t)(param_2 + iVar1);
      *out_eax = (uint32_t)((((uint32_t)((((uint32_t)((((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (3))) & 0xffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param_2 + 2 + iVar1))) & 0xffu))) & 0xffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (1))) & 0xffu))) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar2) + (0))) & 0xffu))); return;
/* COW_LIFTED END */
}
