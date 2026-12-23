/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseItemCount_in_file_sqmdModel_d_10279210.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

void sqmdParseItemCount_in_file_sqmdModel_d(uint32_t *param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    uint32_t uVar3;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1099d204u)) + param_2;
      cVar2 = sqmdModelPreallocate(XI_CAST(unsigned char *, (*out_ecx)), in_edi, in_esi, (*out_edx), (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar2 != '\0') {
        uVar3 = (SqMem_AllocZeroed(in_esi, 4u, 272316396u, 1233u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(uVar3);
;
        uVar3 = (SqMem_AllocZeroed(in_esi, 4u, 272316396u, 1234u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(uVar3);
;
        *(uint32_t *)((char *)(param_1) + 72u) = (uint32_t)(iVar1);
;
      }
      return;
/* COW_LIFTED END */
}
