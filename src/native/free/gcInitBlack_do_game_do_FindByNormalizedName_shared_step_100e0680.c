/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step_100e0740.h"

void gcInitBlack_do_game_do_FindByNormalizedName_shared_step(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    short sVar2;
    sVar2 = gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step();
      if (sVar2 < 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a4 + sVar2 * 0x1c);
      xi_st16(XI_PTR(unsigned char *, puVar1) + (4), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, puVar1) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108194))));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)((*(uint32_t *)((char *)(param_1) + 0u))));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)((*(uint32_t *)((char *)(param_1) + 4u))));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (16), (uint32_t)((*(uint32_t *)((char *)(param_1) + 8u))));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (20), (uint32_t)((*(uint32_t *)((char *)(param_1) + 12u))));
      xi_st16(XI_PTR(unsigned char *, puVar1) + (24), (uint16_t)((*(uint16_t *)((char *)(param_1) + 16u))));
      xi_st8(XI_PTR(unsigned char *, puVar1) + (26), (uint8_t)((*(uint8_t *)((char *)(param_1) + 18u))));
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192)) == -1) {
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192), (uint16_t)(sVar2));
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108194)) != -1) {
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a4 + (int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108194)) * 0x1c), (uint16_t)(sVar2));
      }
      xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108194), (uint16_t)(sVar2));
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
