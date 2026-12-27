/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileEvent___as_101a1100.h"

void FsFileEvent___as(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))));
      puVar2 = (uint32_t)(param_2 + 8);
      puVar3 = param_1 + 4u * (uint32_t)(2);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (264))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (268), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (268))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (272))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (276), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (276))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (280), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (280))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (284), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (284))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (288))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337200u));
      return;
/* COW_LIFTED END */
}
