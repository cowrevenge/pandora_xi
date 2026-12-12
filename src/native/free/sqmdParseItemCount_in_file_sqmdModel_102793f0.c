/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102793f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseItemCount_in_file_sqmdModel_102793f0.h"
#include "SqMem_AllocZeroed_10275d60.h"

void sqmdParseItemCount_in_file_sqmdModel(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10279130u)(in_esi, in_edi, in_eax);
      if (cVar1 != '\0') {
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1278u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
        *(uint32_t *)((char *)(param_1) + 132u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1279u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
        *(uint32_t *)((char *)(param_1) + 136u) = (uint32_t)(uVar2);
;
        uVar2 = (SqMem_AllocZeroed(in_edi, 4u, 272316396u, 1280u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
        *(uint32_t *)((char *)(param_1) + 140u) = (uint32_t)(uVar2);
;
        *(uint32_t *)((char *)(param_1) + 148u) = (uint32_t)(param_2);
;
      }
      return;
/* COW_LIFTED END */
}
