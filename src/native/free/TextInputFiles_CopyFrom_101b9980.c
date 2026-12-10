/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CopyFrom_101b9980.h"

void TextInputFiles_CopyFrom(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t pcVar3;
    pcVar3 = (uint32_t)(param_2 + 8);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337b20u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
      iVar2 = 8 - (int)pcVar3;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
        xi_st8(XI_PTR(unsigned char *, pcVar3 + 1u * (uint32_t)((int)param_1 + iVar2)), (uint8_t)(cVar1));
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (264))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (268), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (268))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (272))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (276), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (276))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (280), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (280))));
      xi_st8(XI_PTR(unsigned char *, param_1) + (284), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (284))));
      return;
/* COW_LIFTED END */
}
