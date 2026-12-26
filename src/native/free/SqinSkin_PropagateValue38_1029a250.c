/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_PropagateValue38_1029a250.h"

void SqinSkin_PropagateValue38(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    int iVar3;
    if ((param_1 != 0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0)) {
        iVar3 = 0;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) + (56), (uint32_t)(param_2));
        if (((int32_t)(0) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (60))))) {
          do {
            piVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) + iVar3 * 4));
            if ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0x150002) && (iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (84)), iVar2 != 0)) {
              xi_st32(XI_PTR(unsigned char *, iVar2) + (56), (uint32_t)(param_2));
            }
            iVar3 = iVar3 + 1;
          } while (((int32_t)(iVar3) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (60)))));
        }
      }
      return;
/* COW_LIFTED END */
}
