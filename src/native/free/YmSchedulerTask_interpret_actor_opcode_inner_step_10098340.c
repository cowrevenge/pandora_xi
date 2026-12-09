/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_interpret_actor_opcode_inner_step_10098340.h"

void YmSchedulerTask_interpret_actor_opcode_inner_step(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint8_t bVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 252u)));
      bVar2 = (uint8_t)(uVar1 >> 8);
      if ((uVar1 < 0x92c) || (0x92c < uVar1)) {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((uint16_t)bVar2 << 8) & 0xffffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
