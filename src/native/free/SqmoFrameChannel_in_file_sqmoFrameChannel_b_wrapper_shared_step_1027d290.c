/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step_1027d290.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      if (0 < param_4) {
        do {
          if ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar2 + param_3)) == '\0') {
            iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_5 + iVar2 * 4));
            if (iVar1 == 1) {
              xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(0));
              xi_st32(XI_PTR(unsigned char *, param_1 + (iVar2 + 1) * 4), (uint32_t)(0));
              xi_st32(XI_PTR(unsigned char *, param_1 + (iVar2 + 2) * 4), (uint32_t)(0));
              iVar2 = iVar2 + 3;
            }
            else if (iVar1 != 2) {
              xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(0));
              goto L_1027d2ed;
            }
            xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(0x3f800000));
          }
          else {
            xi_st32(XI_PTR(unsigned char *, param_1 + iVar2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2 + iVar2 * 4))));
          }
    L_1027d2ed:
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_4);
      }
      return;
/* COW_LIFTED END */
}
