/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102463a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_a_102463a0.h"

void YmSoundElem_init_globals_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (param_2 < 0x10) {
        iVar2 = (XI_GLOBAL(uint32_t, 0x10669108u)) + param_2 * 0x108;
        if (param_1 != (uint32_t)0x0) {
          iVar2 = (iVar2 + 4) - (int)param_1;
          do {
            cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
            xi_st8(XI_PTR(unsigned char *, param_1 + 1u * (uint32_t)(iVar2)), (uint8_t)(cVar1));
            param_1 = param_1 + 1;
          } while (cVar1 != '\0');
          return;
        }
        xi_st8(XI_PTR(unsigned char *, iVar2) + (4), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
