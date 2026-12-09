/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aafb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

void XiControlActor_XiControlActor_empty_vslot137_shared_step(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == (uint32_t)0x0) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
        return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) == 1) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(1);
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
        *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (16)));
;
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (52)));
;
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (56)));
;
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (60)));
;
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (76)));
;
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (92)));
;
        return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) == 3) {
        *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(3);
;
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4)));
;
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8)));
;
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12)));
;
        *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (16)));
;
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (64)));
;
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (68)));
;
        *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (72)));
;
        return;
      }
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
