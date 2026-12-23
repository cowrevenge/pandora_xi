/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseItemCount_in_file_sqmdModel_c_10279270.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

void sqmdParseItemCount_in_file_sqmdModel_c(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = sqmdModelPreallocate(XI_CAST(unsigned char *, (*out_ecx)), in_esi, in_edi, in_eax, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 != '\0') {
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1243u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 76u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1244u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 80u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1245u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 152u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1246u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 156u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1247u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 160u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1248u, 0u, 0u, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)(uVar2);
;
        *(uint32_t *)((char *)(param_1) + 92u) = (uint32_t)(param_2);
;
      }
      return;
/* COW_LIFTED END */
}
