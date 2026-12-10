/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VBPool_FindMatch_1006b1d0.h"

void VBPool_FindMatch(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    int iVar3;
    uint32_t piVar4;
    uint32_t local_4;
    iVar3 = -1;
      local_4 = 0xffffffff;
      iVar1 = 0;
      puVar2 = (uint32_t)(param_1 + 0x428);
      piVar4 = (uint32_t)(param_1 + 0x40);
      do {
        if (((((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1 + 8 + iVar1)) != '\0') && (xi_ld32(XI_PTR(unsigned char *, piVar4) + (-4)) == (int32_t)(*(uint32_t *)((char *)(param_2) + 20u)))) &&
            (xi_ld32(XI_PTR(unsigned char *, piVar4) + (0)) == (int32_t)(*(uint32_t *)((char *)(param_2) + 24u)))) && (xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)) <= local_4)) {
          iVar3 = iVar1;
          local_4 = xi_ld32(XI_PTR(unsigned char *, puVar2) + (0));
        }
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        piVar4 = piVar4 + 4u * (uint32_t)(8);
      } while (iVar1 < 0x20);
      if (iVar3 == -1) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, iVar3 + 8 + param_1), (uint8_t)(0));
      param_1 = iVar3 * 0x20 + param_1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1 + 0x28); return;
/* COW_LIFTED END */
}
