/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f99a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_do_world_to_map_pos_inner_step_101f99a0.h"

void YkWndMapMain_do_world_to_map_pos_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t psVar1;
    if (0xf < (int)param_2) {
        *out_eax = (uint32_t)(param_2 & 0xffffff00); return;
      }
    psVar1 = (uint32_t)(uintptr_t)((uint32_t)(param_2 * 0x20 + (int32_t)(*(uint32_t *)((char *)(param_1) + 1716u))));
      xi_st16(XI_PTR(unsigned char *, psVar1) + (0), (uint16_t)((uint16_t)(param_7 == 0) * 8 + 0x81));
      if (-1 < param_6) {
        xi_st8(XI_PTR(unsigned char *, psVar1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, psVar1) + (1)) | 0x10));
      }
      xi_st16(XI_PTR(unsigned char *, psVar1) + (6), (uint16_t)(param_3));
      xi_st16(XI_PTR(unsigned char *, psVar1) + (8), (uint16_t)(param_4));
      xi_st8(XI_PTR(unsigned char *, psVar1) + (2), (uint8_t)(param_5));
      xi_st16(XI_PTR(unsigned char *, psVar1) + (10), (uint16_t)(0x10));
      xi_st16(XI_PTR(unsigned char *, psVar1) + (12), (uint16_t)(1));
      xi_st32(XI_PTR(unsigned char *, psVar1) + (24), (uint32_t)(param_7));
      xi_st16(XI_PTR(unsigned char *, psVar1) + (16), (uint16_t)(2));
      xi_st8(XI_PTR(unsigned char *, psVar1) + (4), (uint8_t)((char)param_6));
      *out_eax = (uint32_t)((((uint32_t)(((uint32_t)psVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
/* COW_LIFTED END */
}
