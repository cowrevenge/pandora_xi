/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateFrame_shared_step_1008b170.h"

void Acter_UpdateFrame_shared_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) & 0x200) != 0) {
        if (((char)xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) < '\0') && ((XI_GLOBAL(uint32_t, 0x104807f5u)) != '\0')) {
          if ((((uint8_t)(XI_GLOBAL(uint32_t, 0x104808fcu)) | (uint8_t)(XI_GLOBAL(uint32_t, 0x1047fb40u))) & 4) == 0) {
            return;
          }
        }
        else if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (300)) >> 0xd & 1) != 0) {
          return;
        }
        XI_GLOBAL(uint32_t, 0x10485f88u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (52)));
;
        XI_GLOBAL(uint32_t, 0x10485f8cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (56)));
;
        XI_GLOBAL(uint32_t, 0x10485f90u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (60)));
;
        XI_GLOBAL(uint32_t, 0x10485f94u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (64)));
;
        XI_GLOBAL(uint32_t, 0x1048557cu) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (52)));
;
        XI_GLOBAL(uint32_t, 0x10485580u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (56)));
;
        XI_GLOBAL(uint32_t, 0x10485584u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (60)));
;
        XI_GLOBAL(uint32_t, 0x10485588u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (64)));
;
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (160));
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (52))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (56))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (60))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (64))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (68))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (72))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (76))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (80))));
      }
      return;
/* COW_LIFTED END */
}
