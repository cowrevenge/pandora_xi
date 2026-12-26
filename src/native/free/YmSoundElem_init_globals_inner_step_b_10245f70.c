/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_b_10245f70.h"

void YmSoundElem_init_globals_inner_step_b(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    char cVar2;
    int iVar3;
    if ((int)param_3 < 0x10) {
        puVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x10669100u)) + param_3 * 0x108);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(param_2));
        if (param_1 != (uint32_t)0x0) {
          iVar3 = 4 - (int)param_1;
          do {
            cVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
            xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)((int)puVar1 + iVar3)), (uint8_t)(cVar2));
            param_1 = param_1 + 1;
          } while (cVar2 != '\0');
          return;
        }
        xi_st8(XI_PTR(unsigned char *, puVar1) + (4), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
