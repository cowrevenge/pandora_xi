/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a_1024a260.h"

void se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XI_GLOBAL(uint32_t, 0x106690c8u));
      do {
        if (((((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (192)) != 0) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (60)) != 0)) &&
            (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (204))) <= (int32_t)(param_1)))) && ((xi_ld32(XI_PTR(unsigned char *, uVar1) + (208)) & param_2) != 0)) {
          xi_st32(XI_PTR(unsigned char *, uVar1) + (72), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, uVar1) + (108), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, uVar1) + (112), (uint32_t)(0));
        }
        uVar1 = uVar1 + 0xf4;
      } while (uVar1 < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
