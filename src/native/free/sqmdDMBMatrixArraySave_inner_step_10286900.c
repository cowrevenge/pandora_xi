/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBMatrixArraySave_inner_step_10286900.h"

void sqmdDMBMatrixArraySave_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t *param_4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param_1;
*out_edx = param_2;
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    uint32_t piVar5;
    iVar4 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68))))) {
        piVar5 = xi_ld32(XI_PTR(unsigned char *, param_1) + (60));
        do {
          piVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar5) + (0));
          if ((piVar1 != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0xb0001)) {
            iVar3 = 0;
            if (0 < xi_ld32(XI_PTR(unsigned char *, piVar1) + (40))) {
              iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (32)) + 0x24;
              do {
                if (iVar2 == (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (80)) + param_2 * 4))) {
                  *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(iVar4);
;
                  *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(iVar3);
;
                  *out_eax = (uint32_t)(0); return;
                }
                iVar3 = iVar3 + 1;
                iVar2 = iVar2 + 0xf8;
              } while (iVar3 < xi_ld32(XI_PTR(unsigned char *, piVar1) + (40)));
            }
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 4u * (uint32_t)(1);
        } while (((int32_t)(iVar4) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68)))));
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
