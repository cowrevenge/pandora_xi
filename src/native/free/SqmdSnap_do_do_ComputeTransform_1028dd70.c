/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028dd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSnap_do_do_ComputeTransform_1028dd70.h"
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"

void SqmdSnap_do_do_ComputeTransform(uint32_t param_1, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      if (iVar1 == 0) {
        (SqSnapRef_do_sq_vec3_copy(xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), xi_ld32(XI_PTR(unsigned char *, param_1) + (48))), 0u);
      }
      else {
        if (iVar1 == 1) {
          ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1028ded0u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), xi_ld32(XI_PTR(unsigned char *, param_1) + (52)));
          return;
        }
        if (iVar1 == 2) {
          ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1028e080u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (64)), xi_ld32(XI_PTR(unsigned char *, param_1) + (68)));
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
