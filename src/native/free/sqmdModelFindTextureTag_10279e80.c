/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindTextureTag_10279e80.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_GetItemName_10279ad0.h"

void sqmdModelFindTextureTag(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    iVar3 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36))))) {
        do {
          iVar1 = (SqmdModel_GetItemKind0(param_1, iVar3, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (iVar1 == param_2) {
            uVar2 = sqmdModel_GetItemName(0u, 0u, param_1, 0, iVar3, (*out_edx), in_esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            *out_eax = (uint32_t)(uVar2); return;
          }
          iVar3 = iVar3 + 1;
        } while (((int32_t)(iVar3) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)))));
      }
      *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = sq_debug_printf(0x103b3df8u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
