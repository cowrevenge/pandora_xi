/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e52c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipLookNext_100e52c0.h"

void gcEquipLookNext(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t piVar2;
    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) && (piVar2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105176)), piVar2 != (uint32_t)0x0)) {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105172));
        while (uVar1 < 0x10) {
          if (((char)xi_ld32(XI_PTR(unsigned char *, piVar2) + (4)) != '\0') && (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != 0x10)) {
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105172), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105172)) + 1));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105176), (uint32_t)(piVar2 + 4u * (uint32_t)(2)));
            *out_eax = (uint32_t)(piVar2); return;
          }
          piVar2 = piVar2 + 4u * (uint32_t)(2);
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105172), (uint32_t)(uVar1 + 1));
          uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105172));
        }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105176), (uint32_t)(0));
      }
      *out_eax = (uint32_t)((uint32_t)0x0); return;
/* COW_LIFTED END */
}
