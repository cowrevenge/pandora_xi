/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CopyPathByMode_101c3f40.h"
#include "fn_10312031_10312031.h"

void TextInputFiles_CopyPathByMode(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uint32_t pcVar3;
    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)) == 3) {
        uVar2 = 0xffffffff;
        pcVar3 = param_4;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar3) + (0));
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (param_3 <= (int)(~uVar2 - 1)) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, param_2), 0x1034f7e0u, 0x1034f7e0u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      }
      else if ((int32_t)(*(uint32_t *)((char *)(param_1) + 8u)) == 4) {
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, param_2), 0x1034f7e0u, 0x1034f7e0u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
