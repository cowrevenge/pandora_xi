/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aeb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesAssignUVs_102aeb00.h"
#include "sqVtxAllocateField_wrapper_102a9f90.h"

void sqshCurvesAssignUVs(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (52));
      if ((iVar1 == 0) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)) == 0)) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272363368u, 1359u);        ;
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272362148u, 272364064u);
        return;
      }
      (sqVtxAllocateField_wrapper(XI_CAST(uint32_t *, in_eax), 0u, 0u, 0u, 0u), 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102ad2e0u)(param_1, param_2, param_3);
      return;
/* COW_LIFTED END */
}
