/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_FindInScope_10072430.h"

void CMoResource_FindInScope(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = ((xi_ld8(XI_PTR(unsigned char *, param_2) + (36)) & 0x7f) != 1) - 1;
      do {
        uVar2 = xi_ld32(XI_PTR(unsigned char *, param_2) + (36)) & 0x7f;
        if (uVar2 == 1) {
          iVar1 = iVar1 + 1;
        }
        if ((uVar2 == 0) && (iVar1 = iVar1 + -1, iVar1 < 0)) break;
        if (param_3 == 0) {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (32)) == param_4) {
    L_1007246a:
            *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (20)));
;
            return;
          }
        }
        else if (uVar2 == param_3) {
          if (param_4 == 0) goto L_1007246a;
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (32)) == param_4) {
            *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (20)));
;
            return;
          }
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_2) + (8)) == (uint32_t)0x0) {
          param_2 = 0;
        }
        else {
          param_2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (8))) + (0));
        }
      } while (param_2 != 0);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
