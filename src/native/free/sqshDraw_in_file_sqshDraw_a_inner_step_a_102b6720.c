/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_inner_step_a_102b6720.h"

void sqshDraw_in_file_sqshDraw_a_inner_step_a(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    int iVar3;
    *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328)));
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(3);
;
      uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(3);
;
      *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(uVar1);
;
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2336)) == 0) {
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2336)));
;
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(2);
;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)) == 0) {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352)));
;
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(3);
;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2344)) == 0) {
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2344)));
;
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(3);
;
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2348)) == 0) {
        *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(0);
;
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(0);
;
      }
      else {
        *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2348)));
;
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(3);
;
      }
    puVar2 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_1) + 0x40));
      iVar3 = 2;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (60), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)));
;
      return;
/* COW_LIFTED END */
}
