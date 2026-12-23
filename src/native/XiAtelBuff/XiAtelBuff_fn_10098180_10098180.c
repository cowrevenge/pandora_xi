/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10098180_10098180.h"

void XiAtelBuff_fn_10098180(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint8_t bVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 252u)));
      bVar2 = (uint8_t)(uVar1 >> 8);
      if ((0x31 < uVar1) && (uVar1 < 0x3c)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
      }
      if ((0x973 < uVar1) && (uVar1 < 0x979)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
      }
      if ((0x736 < uVar1) && (uVar1 < 0x747)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
      }
      if ((0x9b9 < uVar1) && (uVar1 < 0x9bf)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
      }
      if ((0x3bf < uVar1) && (uVar1 < 0x3ca)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
      }
      if ((0x32d < uVar1) && (uVar1 < 0x332)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
      }
      if ((0x978 < uVar1) && (uVar1 < 0x97e)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
      }
      if ((uVar1 < 0x9bf) || (0x9c3 < uVar1)) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((uint16_t)bVar2 << 8) & 0xffffu)); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
