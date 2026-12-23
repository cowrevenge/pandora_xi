/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqScript_TokenEquals_1028a170.h"

void sqmdModel_ptr_list_find(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    iVar3 = 0;
      uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (124));
      if (0 < (int)uVar2) {
        do {
          if (((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (116)) + iVar3 * 4)) == param_3) &&
             (iVar1 = sqScript_TokenEquals(XI_CAST(unsigned char *, (*out_ecx)), param_2, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) + iVar3 * 4)), 0u, (*out_edx), (pnx_esp - 0xcu), param_2, &pnx_callee_ecx, &pnx_callee_edx),
             iVar1 == 0)) {
            *out_eax = (uint32_t)(0xff); return;
          }
          uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (124));
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar2);
      }
      *out_eax = (uint32_t)(uVar2 & 0xffffff00); return;
/* COW_LIFTED END */
}
