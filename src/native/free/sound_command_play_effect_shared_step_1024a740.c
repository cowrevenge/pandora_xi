/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_play_effect_shared_step_1024a740.h"

void sound_command_play_effect_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x106690b8u));
*out_edx = param_1;
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690b8u))) + (1076), (uint32_t)(0));
      uVar1 = (XI_GLOBAL(uint32_t, 0x106690c8u));
      if (param_1 == 0) {
        do {
          if (((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (192)) != 0) && ((param_2 < 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (196)) == param_2)))) {
            xi_st32(XI_PTR(unsigned char *, uVar1) + (72), (uint32_t)(0));
          }
          uVar1 = uVar1 + 0xf4;
        } while (uVar1 < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310);
        return;
      }
      do {
        if (((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (192)) != 0) && ((param_1 < 0 || ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (192)) == param_1)))) {
          xi_st32(XI_PTR(unsigned char *, uVar1) + (72), (uint32_t)(0));
        }
        uVar1 = uVar1 + 0xf4;
      } while (uVar1 < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310);
      return;
/* COW_LIFTED END */
}
