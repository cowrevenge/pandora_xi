/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step_1024a1b0.h"

void sound_command_set_listener_a_step_se_open_wave_file_inner_step_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + 4u * (uint32_t)(param_2 & 0x7f)));
      uVar4 = 0;
      uVar3 = (XI_GLOBAL(uint32_t, 0x106690c8u));
      do {
        iVar2 = (XI_GLOBAL(uint32_t, 0x103889f4u));
        if (((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar3) + (192)) != 0) && ((xi_ld8(XI_PTR(unsigned char *, uVar3) + (208)) & 0x40) != 0)) {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar3) + (196)) == param_1) {
            uVar4 = 1;
            xi_st32(XI_PTR(unsigned char *, uVar3) + (120), (uint32_t)(0));
            xi_st32(XI_PTR(unsigned char *, uVar3) + (192), (uint32_t)(param_3));
            iVar2 = iVar1;
          }
          else {
            xi_st32(XI_PTR(unsigned char *, uVar3) + (120), (uint32_t)(1));
          }
          xi_st32(XI_PTR(unsigned char *, uVar3) + (108), (uint32_t)(0x96));
          xi_st32(XI_PTR(unsigned char *, uVar3) + (116), (uint32_t)((iVar2 * 0x1000 - (int32_t)xi_ld32(XI_PTR(unsigned char *, uVar3) + (112))) / 0x96));
        }
        uVar3 = uVar3 + 0xf4;
      } while (uVar3 < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310);
      *out_eax = (uint32_t)(uVar4); return;
/* COW_LIFTED END */
}
