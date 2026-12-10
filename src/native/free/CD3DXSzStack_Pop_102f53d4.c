/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f53d4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_Pop_102f53d4.h"

void CD3DXSzStack_Pop(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        if (param_2 != (uint32_t)0x0) {
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
        }
        uVar1 = 0x80004005;
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(-0x7fffbffb));
      }
      else {
        iVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + -1;
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(iVar2));
        if (param_2 != (uint32_t)0x0) {
          xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + iVar2 * 4))));
        }
        uVar1 = 0;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
